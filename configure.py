#!/usr/bin/env python3

###
# Generates build files for the project.
# This file also includes the project configuration,
# such as compiler flags and the object matching status.
#
# Usage:
#   python3 configure.py
#   ninja
#
# Append --help to see available options.
###

import argparse
import sys
from pathlib import Path
from typing import Any, Dict, List

from tools.project import (
    Object,
    ProgressCategory,
    ProjectConfig,
    calculate_progress,
    generate_build,
    is_windows,
)

# Game versions
DEFAULT_VERSION = 0
VERSIONS = [
    "GPAE01",  # 0
]

parser = argparse.ArgumentParser()
parser.add_argument(
    "mode",
    choices=["configure", "progress"],
    default="configure",
    help="script mode (default: configure)",
    nargs="?",
)
parser.add_argument(
    "-v",
    "--version",
    choices=VERSIONS,
    type=str.upper,
    default=VERSIONS[DEFAULT_VERSION],
    help="version to build",
)
parser.add_argument(
    "--build-dir",
    metavar="DIR",
    type=Path,
    default=Path("build"),
    help="base build directory (default: build)",
)
parser.add_argument(
    "--binutils",
    metavar="BINARY",
    type=Path,
    help="path to binutils (optional)",
)
parser.add_argument(
    "--compilers",
    metavar="DIR",
    type=Path,
    help="path to compilers (optional)",
)
parser.add_argument(
    "--map",
    action="store_true",
    help="generate map file(s)",
)
parser.add_argument(
    "--debug",
    action="store_true",
    help="build with debug info (non-matching)",
)
if not is_windows():
    parser.add_argument(
        "--wrapper",
        metavar="BINARY",
        type=Path,
        help="path to wibo or wine (optional)",
    )
parser.add_argument(
    "--dtk",
    metavar="BINARY | DIR",
    type=Path,
    help="path to decomp-toolkit binary or source (optional)",
)
parser.add_argument(
    "--objdiff",
    metavar="BINARY | DIR",
    type=Path,
    help="path to objdiff-cli binary or source (optional)",
)
parser.add_argument(
    "--sjiswrap",
    metavar="EXE",
    type=Path,
    help="path to sjiswrap.exe (optional)",
)
parser.add_argument(
    "--ninja",
    metavar="BINARY",
    type=Path,
    help="path to ninja binary (optional)",
)
parser.add_argument(
    "--verbose",
    action="store_true",
    help="print verbose output",
)
parser.add_argument(
    "--non-matching",
    dest="non_matching",
    action="store_true",
    help="builds equivalent (but non-matching) or modded objects",
)
parser.add_argument(
    "--warn",
    dest="warn",
    type=str,
    choices=["all", "off", "error"],
    help="how to handle warnings",
)
parser.add_argument(
    "--no-progress",
    dest="progress",
    action="store_false",
    help="disable progress calculation",
)
args = parser.parse_args()

config = ProjectConfig()
config.version = str(args.version)
version_num = VERSIONS.index(config.version)

# Apply arguments
config.build_dir = args.build_dir
config.dtk_path = args.dtk
config.objdiff_path = args.objdiff
config.binutils_path = args.binutils
config.compilers_path = args.compilers
config.generate_map = args.map
config.non_matching = args.non_matching
config.sjiswrap_path = args.sjiswrap
config.ninja_path = args.ninja
config.progress = args.progress
if not is_windows():
    config.wrapper = args.wrapper
# Don't build asm unless we're --non-matching
if not config.non_matching:
    config.asm_dir = None

# Tool versions
config.binutils_tag = "2.42-2"
config.compilers_tag = "20251118"
config.dtk_tag = "v1.8.3"
config.objdiff_tag = "v3.6.1"
config.sjiswrap_tag = "v1.2.2"
config.wibo_tag = "1.0.3"

# Project
config.config_path = Path("config") / config.version / "config.yml"
config.check_sha_path = Path("config") / config.version / "build.sha1"
config.asflags = [
    "-mgekko",
    "--strip-local-absolute",
    "-I include",
    f"-I build/{config.version}/include",
    f"--defsym BUILD_VERSION={version_num}",
]
config.ldflags = [
    "-fp hardware",
    "-nodefaults",
]
if args.debug:
    config.ldflags.append("-g")  # Or -gdwarf-2 for Wii linkers
if args.map:
    config.ldflags.append("-mapunused")
    # config.ldflags.append("-listclosure") # For Wii linkers

# Use for any additional files that should cause a re-configure when modified
config.reconfig_deps = []

# Optional numeric ID for decomp.me preset
# Can be overridden in libraries or objects
config.scratch_preset_id = None

# Base flags, common to most GC/Wii games.
# Generally leave untouched, with overrides added below.
cflags_base = [
    "-nodefaults",
    "-proc gekko",
    "-align powerpc",
    "-enum int",
    "-fp hardware",
    "-Cpp_exceptions off",
    "-O4,p",
    "-inline auto",
    '-pragma "cats off"',
    '-pragma "warn_notinlined off"',
    "-maxerrors 1",
    "-nosyspath",
    "-RTTI off",
    "-fp_contract on",
    "-str reuse",
    "-multibyte",  # For Wii compilers, replace with `-enc SJIS`
    "-i include",
    f"-i build/{config.version}/include",
    f"-DBUILD_VERSION={version_num}",
    f"-DVERSION_{config.version}",
]

# Debug flags
if args.debug:
    # Or -sym dwarf-2 for Wii compilers
    cflags_base.extend(["-sym on", "-DDEBUG=1"])
else:
    cflags_base.append("-DNDEBUG=1")

# Warning flags
if args.warn == "all":
    cflags_base.append("-W all")
elif args.warn == "off":
    cflags_base.append("-W off")
elif args.warn == "error":
    cflags_base.append("-W error")

# Metrowerks library flags
cflags_runtime = [
    *cflags_base,
    "-use_lmw_stmw on",
    "-str reuse,pool,readonly",
    "-gccinc",
    "-common off",
    "-inline auto",
]

# REL flags
cflags_rel = [
    *cflags_base,
    "-sdata 0",
    "-sdata2 0",
]

config.linker_version = "GC/1.3.2"


# Helper function for Dolphin libraries
def DolphinLib(lib_name: str, objects: List[Object]) -> Dict[str, Any]:
    return {
        "lib": lib_name,
        "mw_version": "GC/1.2.5n",
        "cflags": cflags_base,
        "progress_category": "sdk",
        "objects": objects,
    }


# Helper function for REL script objects
def Rel(lib_name: str, objects: List[Object]) -> Dict[str, Any]:
    return {
        "lib": lib_name,
        "mw_version": "GC/1.3.2",
        "cflags": cflags_rel,
        "progress_category": "game",
        "objects": objects,
    }


Matching = True                   # Object matches and should be linked
NonMatching = False               # Object does not match and should not be linked
Equivalent = config.non_matching  # Object should be linked when configured with --non-matching


# Object is only matching for specific versions
def MatchingFor(*versions):
    return config.version in versions


config.warn_missing_config = True
config.warn_missing_source = False
# config/<VER>/units.json lists the chunks .text was split into; config/<VER>/settings.json holds the
# compiler version that scored best on the first drafts.
import json as _json

_units_path = Path("config") / config.version / "units.json"
_settings_path = Path("config") / config.version / "settings.json"
_units = _json.loads(_units_path.read_text()) if _units_path.exists() else []
_objects = [
    Object(NonMatching, "game/t80005840.c"),
    Object(NonMatching, "game/t800069B8.c"),
    Object(NonMatching, "game/t800089A0.c"),
    Object(NonMatching, "game/t8000A424.c"),
    Object(NonMatching, "game/t8000BD08.c"),
    Object(NonMatching, "game/t8000DB6C.c"),
    Object(NonMatching, "game/t8000FB58.c"),
    Object(NonMatching, "game/t80011184.c"),
    Object(NonMatching, "game/t80013144.c"),
    Object(NonMatching, "game/t80014C98.c"),
    Object(NonMatching, "game/t8001573C.c"),
    Object(NonMatching, "game/t80016CB8.c"),
    Object(NonMatching, "game/t80017D3C.c"),
    Object(NonMatching, "game/t80019B9C.c"),
    Object(NonMatching, "game/t8001A884.c"),
    Object(NonMatching, "game/t8001C18C.c"),
    Object(NonMatching, "game/t8001D700.c"),
    Object(NonMatching, "game/t8001E644.c"),
    Object(NonMatching, "game/t80020580.c"),
    Object(NonMatching, "game/t80022280.c"),
    Object(NonMatching, "game/t8002420C.c"),
    Object(NonMatching, "game/t80026108.c"),
    Object(NonMatching, "game/t800280F8.c"),
    Object(NonMatching, "game/t8002A080.c"),
    Object(NonMatching, "game/t8002BEC0.c"),
    Object(NonMatching, "game/t8002DA1C.c"),
    Object(NonMatching, "game/t8002FA14.c"),
    Object(NonMatching, "game/t800319F0.c"),
    Object(NonMatching, "game/t800339E0.c"),
    Object(NonMatching, "game/t8003472C.c"),
    Object(NonMatching, "game/t800359C4.c"),
    Object(NonMatching, "game/t800379C4.c"),
    Object(NonMatching, "game/t800387CC.c"),
    Object(NonMatching, "game/t8003A72C.c"),
    Object(NonMatching, "game/t8003C5E8.c"),
    Object(NonMatching, "game/t8003E4D0.c"),
    Object(NonMatching, "game/t800402C8.c"),
    Object(NonMatching, "game/t80042208.c"),
    Object(NonMatching, "game/t800441A0.c"),
    Object(NonMatching, "game/t80045990.c"),
    Object(NonMatching, "game/t8004658C.c"),
    Object(NonMatching, "game/t80047924.c"),
    Object(NonMatching, "game/t800488E4.c"),
    Object(NonMatching, "game/t8004A850.c"),
    Object(NonMatching, "game/t8004C540.c"),
    Object(NonMatching, "game/t8004E2B8.c"),
    Object(NonMatching, "game/t80050094.c"),
    Object(NonMatching, "game/t80051F00.c"),
    Object(NonMatching, "game/t80053D10.c"),
    Object(NonMatching, "game/t80055D08.c"),
    Object(NonMatching, "game/t80057B24.c"),
    Object(NonMatching, "game/t80059918.c"),
    Object(NonMatching, "game/t8005B82C.c"),
    Object(NonMatching, "game/t8005D810.c"),
    Object(NonMatching, "game/t8005E21C.c"),
    Object(NonMatching, "game/t8005F118.c"),
    Object(NonMatching, "game/t80060108.c"),
    Object(NonMatching, "game/t80061918.c"),
    Object(NonMatching, "game/t80062578.c"),
    Object(NonMatching, "game/t80062BA8.c"),
    Object(NonMatching, "game/t80063040.c"),
    Object(NonMatching, "ref/pkmn-colosseum/musyx/runtime/hardware_80063238.c"),
    Object(NonMatching, "game/t8006325C.c"),
    Object(NonMatching, "ref/pkmn-colosseum/musyx/runtime/hardware_80063408.c"),
    Object(NonMatching, "game/t8006342C.c"),
    Object(NonMatching, "ref/pkmn-colosseum/musyx/runtime/hardware_80063948.c"),
    Object(NonMatching, "game/t8006396C.c"),
    Object(NonMatching, "ref/pkmn-colosseum/musyx/runtime/hardware_80063A1C.c"),
    Object(NonMatching, "game/t80063A40.c"),
    Object(NonMatching, "game/t80063ED0.c"),
    Object(NonMatching, "game/t80065D98.c"),
    Object(NonMatching, "game/t80067A9C.c"),
    Object(NonMatching, "game/t8006988C.c"),
    Object(NonMatching, "game/t8006B72C.c"),
    Object(NonMatching, "game/t8006CBDC.c"),
    Object(NonMatching, "game/t8006EB64.c"),
    Object(NonMatching, "game/t800704AC.c"),
    Object(NonMatching, "game/t80071748.c"),
    Object(NonMatching, "game/t80072E30.c"),
    Object(NonMatching, "game/t800747B0.c"),
    Object(NonMatching, "game/t80075B78.c"),
    Object(NonMatching, "game/t80076D4C.c"),
    Object(NonMatching, "game/t80078CB8.c"),
    Object(NonMatching, "game/t8007A934.c"),
    Object(NonMatching, "game/t8007B7A4.c"),
    Object(NonMatching, "game/t8007C4EC.c"),
    Object(NonMatching, "game/t8007E31C.c"),
    Object(NonMatching, "game/t8007FA38.c"),
    Object(NonMatching, "game/t800815F0.c"),
    Object(NonMatching, "game/t80082FAC.c"),
    Object(NonMatching, "game/t80084608.c"),
    Object(NonMatching, "game/t800865F8.c"),
    Object(NonMatching, "game/t80087BC8.c"),
    Object(NonMatching, "game/t800887D8.c"),
    Object(NonMatching, "game/t80089454.c"),
    Object(NonMatching, "game/t8008A128.c"),
    Object(NonMatching, "game/t8008AD1C.c"),
    Object(NonMatching, "game/t8008B6C0.c"),
    Object(NonMatching, "game/t8008C41C.c"),
    Object(NonMatching, "game/t8008D514.c"),
    Object(NonMatching, "game/t8008E0A8.c"),
    Object(NonMatching, "game/t8008ECE0.c"),
    Object(NonMatching, "game/t8008F848.c"),
    Object(NonMatching, "game/t80090630.c"),
    Object(NonMatching, "game/t800915CC.c"),
    Object(NonMatching, "game/t800921A4.c"),
    Object(NonMatching, "game/t80093360.c"),
    Object(NonMatching, "game/t8009403C.c"),
    Object(NonMatching, "game/t80094E28.c"),
    Object(NonMatching, "game/t80095CF0.c"),
    Object(NonMatching, "game/t80096FDC.c"),
    Object(NonMatching, "game/t80098234.c"),
    Object(NonMatching, "game/t800998FC.c"),
    Object(NonMatching, "game/t8009AA38.c"),
    Object(NonMatching, "game/t8009C9A4.c"),
    Object(NonMatching, "game/t8009D6F8.c"),
    Object(NonMatching, "game/t8009EE18.c"),
    Object(NonMatching, "game/t800A0D48.c"),
    Object(NonMatching, "game/t800A2D28.c"),
    Object(NonMatching, "game/t800A4CEC.c"),
    Object(NonMatching, "game/t800A67E4.c"),
    Object(NonMatching, "game/t800A8608.c"),
    Object(NonMatching, "ref/pkmn-colosseum/game/gs_range_80101910_800A8E64.c"),
    Object(NonMatching, "game/t800A8E88.c"),
    Object(NonMatching, "game/t800A958C.c"),
    Object(NonMatching, "game/t800AAE38.c"),
    Object(NonMatching, "ref/ac-decomp/static/dolphin/os/OSAlloc_800AB91C.c"),
    Object(NonMatching, "game/t800ABA1C.c"),
    Object(NonMatching, "game/t800ABBE4.c"),
    Object(NonMatching, "ref/ttyd/dolsdk2004/src/os/OSAlloc_800ABC64.c"),
    Object(NonMatching, "game/t800ABFD4.c"),
    Object(NonMatching, "game/t800AD97C.c"),
    Object(NonMatching, "ref/afe-decomp/static/JSystem/JUtility/EXIBios_800AEF24.c"),
    Object(NonMatching, "game/t800B09DC.c"),
    Object(NonMatching, "game/t800B1898.c"),
    Object(NonMatching, "ref/afe-decomp/static/JSystem/JUtility/exidrv_800B2F6C.c"),
    Object(NonMatching, "game/t800B2F7C.c"),
    Object(NonMatching, "game/t800B33A4.c"),
    Object(NonMatching, "game/t800B4E20.c"),
    Object(NonMatching, "ref/afe-decomp/static/JSystem/JUtility/fs_cardrst_800B6648.c"),
    Object(NonMatching, "ref/afe-decomp/static/JSystem/JUtility/fs_cldr_800B6670.c"),
    Object(NonMatching, "game/t800B67B8.c"),
    Object(NonMatching, "ref/afe-decomp/static/JSystem/JUtility/fs_drv_800B6D20.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/ai/ai_800B6EB0.c"),
    Object(NonMatching, "game/t800B6ED0.c"),
    Object(NonMatching, "game/t800B8D3C.c"),
    Object(NonMatching, "ref/afe-decomp/static/JSystem/JUtility/fs_mount_800B98E8.c"),
    Object(NonMatching, "game/t800BB400.c"),
    Object(NonMatching, "ref/afe-decomp/static/JSystem/JUtility/fs_open_800BB888.c"),
    Object(NonMatching, "game/t800BCB74.c"),
    Object(NonMatching, "game/t800BCC1C.c"),
    Object(NonMatching, "ref/afe-decomp/static/JSystem/JUtility/fs_read_800BD304.c"),
    Object(NonMatching, "ref/afe-decomp/static/JSystem/JUtility/fs_seek_800BD42C.c"),
    Object(NonMatching, "ref/afe-decomp/static/JSystem/JUtility/fs_subd_800BD6B4.c"),
    Object(NonMatching, "ref/afe-decomp/static/JSystem/JUtility/fs_sync_800C1FC4.c"),
    Object(NonMatching, "game/t800C2104.c"),
    Object(NonMatching, "ref/afe-decomp/static/JSystem/JUtility/fs_write_800C2788.c"),
    Object(NonMatching, "ref/afe-decomp/static/JSystem/JUtility/time_800C3430.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/base/PPCArch_800C34B4.c"),
    Object(NonMatching, "ref/FFCC-Decomp/os/OS_800C35C8.c"),
    Object(NonMatching, "game/t800C3EF8.c"),
    Object(NonMatching, "ref/ac-decomp/static/dolphin/os/OS_800C4074.c"),
    Object(NonMatching, "game/t800C4088.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/os/OSAudioSystem_800C47B0.c"),
    Object(NonMatching, "ref/mssb-dtk/Dolphin/os/OSCache_800C4A44.c"),
    Object(NonMatching, "game/t800C4D08.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/os/OSCache_800C4E60.c"),
    Object(NonMatching, "ref/ac-decomp/static/dolphin/os/OSCache_800C4E74.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/os/OSContext_800C5160.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/os/OSError_800C5AFC.c"),
    Object(NonMatching, "game/t800C61A8.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/os/OSInterrupt_800C6684.c"),
    Object(NonMatching, "game/t800C66EC.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/os/OSInterrupt_800C6700.c"),
    Object(NonMatching, "ref/ac-decomp/static/dolphin/os/OSLink_800C6EF0.c"),
    Object(NonMatching, "ref/ac-decomp/static/dolphin/os/OSMessage_800C6F08.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/os/OSMemory_800C6F68.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/os/OSMutex_800C724C.c"),
    Object(NonMatching, "ref/bfbb/dolphin/src/os/OSReboot_800C72BC.c"),
    Object(NonMatching, "game/t800C72CC.c"),
    Object(NonMatching, "ref/bfbb/dolphin/src/os/OSReboot_800C72D8.c"),
    Object(NonMatching, "game/t800C7618.c"),
    Object(NonMatching, "ref/ac-decomp/static/dolphin/os/OSReset_800C7638.c"),
    Object(NonMatching, "ref/ac-decomp/static/dolphin/os/OSResetSW_800C7A2C.c"),
    Object(NonMatching, "ref/pikmin/os/OSRtc_800C7DD8.c"),
    Object(NonMatching, "game/t800C848C.c"),
    Object(NonMatching, "ref/pikmin/os/OSRtc_800C849C.c"),
    Object(NonMatching, "ref/tssm/dolphin/src/os/OSSemaphore_800C8760.c"),
    Object(NonMatching, "ref/pkmn-colosseum/dolphin/sdk_range_800A0D00_800C8888.c"),
    Object(NonMatching, "game/t800C890C.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/os/OSThread_800C8910.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/os/OSTime_800C9C1C.c"),
    Object(NonMatching, "game/t800CA040.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/ai/ai_800CA0B8.c"),
    Object(NonMatching, "game/t800CA0D8.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/si/SIBios_800CA364.c"),
    Object(NonMatching, "ref/pikmin/si/SISamplingRate_800CBBC4.c"),
    Object(NonMatching, "game/t800CBCA8.c"),
    Object(NonMatching, "ref/pkmn-colosseum/trk/trk_range_800C4470_800CBD68.c"),
    Object(NonMatching, "game/t800CBDB8.c"),
    Object(NonMatching, "ref/dolsdk2001/mtx/mtx_800CBDE4.c"),
    Object(NonMatching, "ref/pkmn-colosseum/dolphin/sdk_r58_800A30E4_o2_800CC164.c"),
    Object(NonMatching, "ref/pkmn-colosseum/dolphin/sdk_r59_800A3194_prefix_800CC214.c"),
    Object(NonMatching, "game/t800CC334.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/mtx/mtx_800CC368.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/mtx/mtxvec_800CC60C.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/mtx/mtx44_800CC6B4.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/mtx/vec_800CC8B8.c"),
    Object(NonMatching, "game/t800CCA40.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/mtx/quat_800CCA94.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/dvd/dvdlow_800CCC08.c"),
    Object(NonMatching, "game/t800CCF28.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/dvd/dvdlow_800CCFAC.c"),
    Object(NonMatching, "game/t800CD4D8.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/dvd/dvdlow_800CD504.c"),
    Object(NonMatching, "game/t800CD9D8.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/dvd/dvdfs_800CDA80.c"),
    Object(NonMatching, "game/t800CE300.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/dvd/dvd_800CE5C0.c"),
    Object(NonMatching, "game/t800CE61C.c"),
    Object(NonMatching, "ref/bfbb/dolphin/src/dvd/dvd_800CE6D0.c"),
    Object(NonMatching, "game/t800CE964.c"),
    Object(NonMatching, "ref/bfbb/dolphin/src/dvd/dvd_800CF0CC.c"),
    Object(NonMatching, "game/t800CF1DC.c"),
    Object(NonMatching, "game/t800D0734.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/dvd/dvd_800D0804.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/dvd/dvdqueue_800D0A20.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/dvd/dvderror_800D0C18.c"),
    Object(NonMatching, "ref/pkmn-colosseum/dolphin/vi/VI_exact_800A8178_800D0DB0.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/dvd/fstload_800D0ED8.c"),
    Object(NonMatching, "game/t800D1118.c"),
    Object(NonMatching, "ref/FFCC-Decomp/vi/vi_800D13D0.c"),
    Object(NonMatching, "game/t800D1B74.c"),
    Object(NonMatching, "ref/pkmn-colosseum/dolphin/vi/vi_800D1FE8.c"),
    Object(NonMatching, "game/t800D2810.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/vi/vi_800D2940.c"),
    Object(NonMatching, "game/t800D2A28.c"),
    Object(NonMatching, "ref/pkmn-colosseum/dolphin/vi/vi_800D2A30.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/pad/Pad_800D2C7C.c"),
    Object(NonMatching, "game/t800D2E20.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/pad/Pad_800D3CA4.c"),
    Object(NonMatching, "game/t800D4384.c"),
    Object(NonMatching, "ref/ac-decomp/static/dolphin/pad/Pad_800D4518.c"),
    Object(NonMatching, "game/t800D4648.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/ai/ai_800D468C.c"),
    Object(NonMatching, "game/t800D4A44.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/ai/ai_800D4BB0.c"),
    Object(NonMatching, "game/t800D4F14.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/ar/ar_800D4F58.c"),
    Object(NonMatching, "game/t800D5048.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/ar/ar_800D5128.c"),
    Object(NonMatching, "game/t800D6994.c"),
    Object(NonMatching, "ref/pkmn-colosseum/dolphin/ar_dsp_exact_800AE3F0_800D6D58.c"),
    Object(NonMatching, "game/t800D6F28.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/dsp/dsp_task_800D734C.c"),
    Object(NonMatching, "game/t800D7678.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/card/CARDBios_800D77B0.c"),
    Object(NonMatching, "ref/pkmn-colosseum/dolphin/sdk_range_800AF8A0_800D7E00.c"),
    Object(NonMatching, "game/t800D86CC.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/card/CARDBios_800D86D4.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/card/CARDUnlock_800D8B14.c"),
    Object(NonMatching, "game/t800D8DC4.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/card/CARDUnlock_800D8E88.c"),
    Object(NonMatching, "ref/pikmin/card/CARDRdwr_800D9D74.c"),
    Object(NonMatching, "game/t800D9EB4.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/card/CARDBlock_800DA00C.c"),
    Object(NonMatching, "game/t800DA0E8.c"),
    Object(NonMatching, "ref/pikmin/card/CARDBlock_800DA1B0.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/card/CARDDir_800DA410.c"),
    Object(NonMatching, "game/t800DA4E8.c"),
    Object(NonMatching, "ref/pikmin/card/CARDDir_800DA5B0.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/card/CARDCheck_800DA674.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/card/CARDMount_800DB604.c"),
    Object(NonMatching, "game/t800DB84C.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/card/CARDMount_800DBC5C.c"),
    Object(NonMatching, "game/t800DBF34.c"),
    Object(NonMatching, "ref/pikmin/card/CARDMount_800DBF7C.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/card/CARDFormat_800DC0C4.c"),
    Object(NonMatching, "ref/ac-decomp/static/dolphin/card/CARDOpen_800DC8FC.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/card/CARDCreate_800DCEB0.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/card/CARDRead_800DD200.c"),
    Object(NonMatching, "game/t800DD530.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/card/CARDWrite_800DD6C0.c"),
    Object(NonMatching, "game/t800DD9F4.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/card/CARDDelete_800DDA3C.c"),
    Object(NonMatching, "game/t800DDBF0.c"),
    Object(NonMatching, "ref/ac-decomp/static/dolphin/card/CARDStat_800DDC38.c"),
    Object(NonMatching, "ref/ac-decomp/static/dolphin/card/CARDRename_800DE118.c"),
    Object(NonMatching, "ref/ac-decomp/static/dolphin/card/CARDStatEx_800DE314.c"),
    Object(NonMatching, "ref/ac-decomp/static/dolphin/card/CARDNet_800DE66C.c"),
    Object(NonMatching, "game/t800DE82C.c"),
    Object(NonMatching, "game/t800DE8CC.c"),
    Object(NonMatching, "ref/pkmn-colosseum/dolphin/sdk_candidate_800B5C5C_800DEA5C.c"),
    Object(NonMatching, "game/t800DFBB0.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/gx/GXFifo_800DFCE4.c"),
    Object(NonMatching, "game/t800DFDCC.c"),
    Object(NonMatching, "ref/ac-decomp/static/dolphin/gx/GXAttr_800E01E4.c"),
    Object(NonMatching, "game/t800E068C.c"),
    Object(NonMatching, "ref/FFCC-Decomp/gx/GXAttr_800E06E0.c"),
    Object(NonMatching, "game/t800E0F0C.c"),
    Object(NonMatching, "ref/ac-decomp/static/dolphin/gx/GXAttr_800E1034.c"),
    Object(NonMatching, "ref/pkmn-colosseum/dolphin/gx/GX_exact_800B884C_800E1314.c"),
    Object(NonMatching, "game/t800E15B0.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/gx/GXMisc_800E15FC.c"),
    Object(NonMatching, "game/t800E167C.c"),
    Object(NonMatching, "ref/FFCC-Decomp/gx/GXMisc_800E16E4.c"),
    Object(NonMatching, "game/t800E176C.c"),
    Object(NonMatching, "ref/FFCC-Decomp/gx/GXMisc_800E179C.c"),
    Object(NonMatching, "game/t800E1804.c"),
    Object(NonMatching, "ref/pkmn-colosseum/dolphin/sdk_exact_800B8E98_800E1AB8.c"),
    Object(NonMatching, "game/t800E1C30.c"),
    Object(NonMatching, "game/t800E1CC0.c"),
    Object(NonMatching, "ref/pkmn-colosseum/dolphin/sdk_range_800B9578_800E1DC8.c"),
    Object(NonMatching, "game/t800E2078.c"),
    Object(NonMatching, "ref/pkmn-colosseum/dolphin/sdk_range_800B9578_800E20A0.c"),
    Object(NonMatching, "game/t800E278C.c"),
    Object(NonMatching, "ref/FFCC-Decomp/gx/GXLight_800E2A08.c"),
    Object(NonMatching, "game/t800E2CA4.c"),
    Object(NonMatching, "ref/FFCC-Decomp/gx/GXLight_800E2CE8.c"),
    Object(NonMatching, "ref/FFCC-Decomp/gx/GXTexture_800E2DB4.c"),
    Object(NonMatching, "game/t800E38B0.c"),
    Object(NonMatching, "ref/FFCC-Decomp/gx/GXTexture_800E38D8.c"),
    Object(NonMatching, "ref/FFCC-Decomp/gx/GXBump_800E3D4C.c"),
    Object(NonMatching, "game/t800E4378.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/gx/GXTev_800E439C.c"),
    Object(NonMatching, "game/t800E4580.c"),
    Object(NonMatching, "ref/pkmn-colosseum/dolphin/gx/GXTev_800E45F4.c"),
    Object(NonMatching, "game/t800E4668.c"),
    Object(NonMatching, "ref/pkmn-colosseum/dolphin/gx/GXTev_800E46DC.c"),
    Object(NonMatching, "game/t800E4808.c"),
    Object(NonMatching, "ref/ac-decomp/static/dolphin/gx/GXTev_800E4978.c"),
    Object(NonMatching, "game/t800E4B50.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/gx/GXPixel_800E5064.c"),
    Object(NonMatching, "game/t800E5144.c"),
    Object(NonMatching, "ref/FFCC-Decomp/gx/GXTransform_800E53F4.c"),
    Object(NonMatching, "game/t800E5754.c"),
    Object(NonMatching, "ref/FFCC-Decomp/gx/GXTransform_800E5858.c"),
    Object(NonMatching, "ref/FFCC-Decomp/gx/GXPerf_800E5A30.c"),
    Object(NonMatching, "game/t800E6278.c"),
    Object(NonMatching, "ref/kar/sysdolphin/dobj_800E62A0.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/tobj_800E699C.c"),
    Object(NonMatching, "game/t800E6BC4.c"),
    Object(NonMatching, "game/t800E7514.c"),
    Object(NonMatching, "game/t800E94D8.c"),
    Object(NonMatching, "ref/pkmn-colosseum/hsd/tobj_800E96B4.c"),
    Object(NonMatching, "game/t800E9728.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/state_800E9D64.c"),
    Object(NonMatching, "game/t800EA074.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/tev_800EA5F8.c"),
    Object(NonMatching, "game/t800EA9F8.c"),
    Object(NonMatching, "ref/kar/sysdolphin/mobj_800EAFE8.c"),
    Object(NonMatching, "game/t800EC404.c"),
    Object(NonMatching, "ref/kar/sysdolphin/mobj_800EC434.c"),
    Object(NonMatching, "game/t800EC5F4.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/aobj_800EC99C.c"),
    Object(NonMatching, "game/t800EEF4C.c"),
    Object(NonMatching, "ref/kar/sysdolphin/lobj_800EEF6C.c"),
    Object(NonMatching, "game/t800EF56C.c"),
    Object(NonMatching, "game/t800EF7E4.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/lobj_800F05B4.c"),
    Object(NonMatching, "game/t800F0984.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/lobj_800F0CF8.c"),
    Object(NonMatching, "game/t800F116C.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/lobj_800F11F4.c"),
    Object(NonMatching, "game/t800F1960.c"),
    Object(NonMatching, "ref/pkmn-colosseum/hsd/cobj_800F3488.c"),
    Object(NonMatching, "game/t800F34BC.c"),
    Object(NonMatching, "ref/pkmn-colosseum/hsd/cobj_800F3520.c"),
    Object(NonMatching, "game/t800F3550.c"),
    Object(NonMatching, "ref/pkmn-colosseum/hsd/cobj_800F39A4.c"),
    Object(NonMatching, "game/t800F39C4.c"),
    Object(NonMatching, "ref/pkmn-colosseum/hsd/cobj_800F3A54.c"),
    Object(NonMatching, "game/t800F3A8C.c"),
    Object(NonMatching, "ref/kar/sysdolphin/fobj_800F4228.c"),
    Object(NonMatching, "game/t800F44E0.c"),
    Object(NonMatching, "ref/pkmn-colosseum/hsd/fobj_800F5C84.c"),
    Object(NonMatching, "game/t800F5CF4.c"),
    Object(NonMatching, "ref/kar/sysdolphin/pobj_800F5FA4.c"),
    Object(NonMatching, "ref/pkmn-colosseum/hsd/pobj_800F611C.c"),
    Object(NonMatching, "game/t800F61C4.c"),
    Object(NonMatching, "game/t800F6400.c"),
    Object(NonMatching, "ref/pkmn-colosseum/hsd/pobj_800F6498.c"),
    Object(NonMatching, "game/t800F650C.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/pobj_800F6768.c"),
    Object(NonMatching, "game/t800F75AC.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/pobj_800F7D00.c"),
    Object(NonMatching, "game/t800F89A8.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/jobj_800F90BC.c"),
    Object(NonMatching, "game/t800F9734.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/jobj_800F9A20.c"),
    Object(NonMatching, "game/t800F9F94.c"),
    Object(NonMatching, "ref/pkmn-colosseum/hsd/jobj_800FAD84.c"),
    Object(NonMatching, "game/t800FADC0.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/jobj_800FB6A8.c"),
    Object(NonMatching, "game/t800FBB70.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/jobj_800FBBE8.c"),
    Object(NonMatching, "game/t800FBFC0.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/jobj_800FC804.c"),
    Object(NonMatching, "game/t800FD7C8.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/jobj_800FDAFC.c"),
    Object(NonMatching, "game/t800FE0CC.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/displayfunc_800FEC68.c"),
    Object(NonMatching, "game/t800FF334.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/displayfunc_800FF688.c"),
    Object(NonMatching, "game/t800FF734.c"),
    Object(NonMatching, "game/t800FFA90.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/video_801004A8.c"),
    Object(NonMatching, "game/t801009BC.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/video_80101470.c"),
    Object(NonMatching, "game/t80101738.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/rumble_80103060.c"),
    Object(NonMatching, "game/t80103394.c"),
    Object(NonMatching, "game/t801034BC.c"),
    Object(NonMatching, "ref/pkmn-colosseum/hsd/spline_80104088.c"),
    Object(NonMatching, "game/t801040D0.c"),
    Object(NonMatching, "ref/pkmn-colosseum/hsd/mtx_801053E4.c"),
    Object(NonMatching, "ref/kar/sysdolphin/util_801054F8.c"),
    Object(NonMatching, "game/t80105564.c"),
    Object(NonMatching, "ref/kar/sysdolphin/robj_80105C00.c"),
    Object(NonMatching, "game/t80105FB8.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/robj_80106754.c"),
    Object(NonMatching, "game/t8010695C.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/robj_80106DE0.c"),
    Object(NonMatching, "game/t8010748C.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/robj_80107930.c"),
    Object(NonMatching, "game/t80107C74.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/id_80107CD4.c"),
    Object(NonMatching, "ref/kar/sysdolphin/wobj_80107EF4.c"),
    Object(NonMatching, "game/t80108810.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/fog_80108B18.c"),
    Object(NonMatching, "game/t80108C34.c"),
    Object(NonMatching, "ref/kar/sysdolphin/archive_80109694.c"),
    Object(NonMatching, "game/t801098A4.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/bytecode_80109968.c"),
    Object(NonMatching, "ref/kar/sysdolphin/class_8010AF30.c"),
    Object(NonMatching, "game/t8010B4FC.c"),
    Object(NonMatching, "ref/kar/sysdolphin/class_8010B500.c"),
    Object(NonMatching, "game/t8010B56C.c"),
    Object(NonMatching, "ref/kar/sysdolphin/class_8010B598.c"),
    Object(NonMatching, "game/t8010B874.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/texp_8010BFB4.c"),
    Object(NonMatching, "game/t8010DEDC.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/texp_8010E7D8.c"),
    Object(NonMatching, "game/t8010EB2C.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/texpdag_8010ECDC.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/texpdag_8010F34C.c"),
    Object(NonMatching, "game/t8010F7FC.c"),
    Object(NonMatching, "game/t8011083C.c"),
    Object(NonMatching, "ref/pkmn-colosseum/hsd/texpdag_801122B8.c"),
    Object(NonMatching, "game/t80112348.c"),
    Object(NonMatching, "game/t801126D0.c"),
    Object(NonMatching, "game/t80113C28.c"),
    Object(NonMatching, "ref/pkmn-colosseum/musyx/runtime/seq_80114780.c"),
    Object(NonMatching, "game/t80114998.c"),
    Object(NonMatching, "ref/pkmn-colosseum/musyx/runtime/seq_8011542C.c"),
    Object(NonMatching, "game/t80115A3C.c"),
    Object(NonMatching, "ref/pkmn-colosseum/musyx/runtime/synth_801165D8.c"),
    Object(NonMatching, "game/t80116F84.c"),
    Object(NonMatching, "ref/pkmn-colosseum/musyx/runtime/synth_801173E0.c"),
    Object(NonMatching, "game/t80118370.c"),
    Object(NonMatching, "ref/ttyd/musyx/src/musyx/runtime/synth_801183D4.c"),
    Object(NonMatching, "ref/pkmn-colosseum/musyx/runtime/synth_80118950.c"),
    Object(NonMatching, "game/t80119368.c"),
    Object(NonMatching, "ref/ttyd/musyx/src/musyx/runtime/snd_synthapi_80119E84.c"),
    Object(NonMatching, "game/t80119F74.c"),
    Object(NonMatching, "ref/pkmn-colosseum/musyx/runtime/stream_8011A070.c"),
    Object(NonMatching, "game/t8011A9A8.c"),
    Object(NonMatching, "ref/pkmn-colosseum/musyx/runtime/stream_8011A9AC.c"),
    Object(NonMatching, "ref/ttyd/musyx/src/musyx/runtime/synthdata_8011CB70.c"),
    Object(NonMatching, "game/t8011CD60.c"),
    Object(NonMatching, "ref/ttyd/musyx/src/musyx/runtime/synthdata_8011CEDC.c"),
    Object(NonMatching, "game/t8011D124.c"),
    Object(NonMatching, "ref/ttyd/musyx/src/musyx/runtime/synthdata_8011D2E8.c"),
    Object(NonMatching, "game/t8011D4EC.c"),
    Object(NonMatching, "ref/ttyd/musyx/src/musyx/runtime/synthdata_8011DEA0.c"),
    Object(NonMatching, "game/t8011E1A4.c"),
    Object(NonMatching, "ref/ttyd/musyx/src/musyx/runtime/synthdata_8011E428.c"),
    Object(NonMatching, "game/t8011E4D4.c"),
    Object(NonMatching, "game/t8011F058.c"),
    Object(NonMatching, "ref/ttyd/musyx/src/musyx/runtime/synthmacros_8011F7C8.c"),
    Object(NonMatching, "game/t8011FB70.c"),
    Object(NonMatching, "ref/ttyd/musyx/src/musyx/runtime/synthmacros_8011FC0C.c"),
    Object(NonMatching, "game/t8011FDDC.c"),
    Object(NonMatching, "ref/mssb-dtk/Musyx/synthmacros_8011FF0C.c"),
    Object(NonMatching, "game/t80120048.c"),
    Object(NonMatching, "game/t80120F18.c"),
    Object(NonMatching, "ref/ttyd/musyx/src/musyx/runtime/synthmacros_80121748.c"),
    Object(NonMatching, "ref/mssb-dtk/Musyx/synthmacros_80122A40.c"),
    Object(NonMatching, "game/t80123514.c"),
    Object(NonMatching, "ref/ttyd/musyx/src/musyx/runtime/synthvoice_801241C0.c"),
    Object(NonMatching, "game/t80124624.c"),
    Object(NonMatching, "game/t80124EC8.c"),
    Object(NonMatching, "ref/mssb-dtk/Musyx/synth_ac_8012500C.c"),
    Object(NonMatching, "game/t8012512C.c"),
    Object(NonMatching, "ref/ttyd/musyx/src/musyx/runtime/synth_adsr_80125184.c"),
    Object(NonMatching, "game/t801258EC.c"),
    Object(NonMatching, "ref/mssb-dtk/Musyx/s_data_801260AC.c"),
    Object(NonMatching, "game/t80126328.c"),
    Object(NonMatching, "ref/mssb-dtk/Musyx/s_data_80126348.c"),
    Object(NonMatching, "game/t80126C18.c"),
    Object(NonMatching, "ref/ttyd/musyx/src/musyx/runtime/hw_dspctrl_80127004.c"),
    Object(NonMatching, "game/t80127904.c"),
    Object(NonMatching, "ref/ttyd/musyx/src/musyx/runtime/hw_dspctrl_80129ABC.c"),
    Object(NonMatching, "ref/pkmn-colosseum/musyx/runtime/hw_volconv_80129E84.c"),
    Object(NonMatching, "game/t8012A574.c"),
    Object(NonMatching, "game/t8012B53C.c"),
    Object(NonMatching, "ref/ttyd/musyx/src/musyx/runtime/snd_math_8012BEB8.c"),
    Object(NonMatching, "ref/mssb-dtk/Musyx/snd_midictrl_8012C018.c"),
    Object(NonMatching, "game/t8012CDB0.c"),
    Object(NonMatching, "game/t8012D520.c"),
    Object(NonMatching, "game/t8012E5EC.c"),
    Object(NonMatching, "ref/mssb-dtk/Musyx/hardware_8012E6A0.c"),
    Object(NonMatching, "game/t8012E960.c"),
    Object(NonMatching, "ref/pkmn-colosseum/musyx/runtime/hardware_8012EA34.c"),
    Object(NonMatching, "game/t8012EB68.c"),
    Object(NonMatching, "ref/pkmn-colosseum/musyx/runtime/hardware_8012EBD0.c"),
    Object(NonMatching, "game/t8012ECE4.c"),
    Object(NonMatching, "ref/pkmn-colosseum/musyx/runtime/hardware_8012ED04.c"),
    Object(NonMatching, "game/t8012ED88.c"),
    Object(NonMatching, "ref/ttyd/musyx/src/musyx/runtime/hw_aramdma_8012EEB4.c"),
    Object(NonMatching, "game/t8012F090.c"),
    Object(NonMatching, "ref/mssb-dtk/Musyx/hw_aramdma_8012F0A8.c"),
    Object(NonMatching, "game/t8012F394.c"),
    Object(NonMatching, "ref/ttyd/musyx/src/musyx/runtime/hw_aramdma_8012F40C.c"),
    Object(NonMatching, "game/t8012F7C8.c"),
    Object(NonMatching, "ref/ttyd/musyx/src/musyx/runtime/hw_aramdma_8012F7E0.c"),
    Object(NonMatching, "game/t8012F8A4.c"),
    Object(NonMatching, "game/t80131310.c"),
    Object(NonMatching, "game/t80132A20.c"),
    Object(NonMatching, "game/t801346DC.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/gba/GBA_80136310.c"),
    Object(NonMatching, "game/t80136408.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/gba/GBARead_80136538.c"),
    Object(NonMatching, "ref/xd-decomp/dolphin/src/gba/GBAWrite_8013662C.c"),
    Object(NonMatching, "ref/tww/dolphin/src/gba/GBAXfer_80136720.c"),
    Object(NonMatching, "game/t80136A34.c"),
    Object(NonMatching, "game/t80137FC8.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/card_80139998.c"),
    Object(NonMatching, "game/t80139A38.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/card_80139C00.c"),
    Object(NonMatching, "game/t8013A1DC.c"),
    Object(NonMatching, "game/t8013A7FC.c"),
    Object(NonMatching, "game/t8013BEC4.c"),
    Object(NonMatching, "game/t8013DE4C.c"),
    Object(NonMatching, "game/t8013F170.c"),
    Object(NonMatching, "game/t8014068C.c"),
    Object(NonMatching, "game/t80142468.c"),
    Object(NonMatching, "game/t80144390.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/crypt_80145374.c"),
    Object(NonMatching, "game/t80145680.c"),
    Object(NonMatching, "ref/melee/sysdolphin/baselib/crypt_80145B78.c"),
    Object(NonMatching, "game/t80145D18.c"),
    Object(NonMatching, "game/t80149074.c"),
    Object(NonMatching, "ref/xd-decomp/PowerPC_EABI_Support/Runtime/Src/__va_arg_8014AB7C.c"),
    Object(NonMatching, "game/t8014AC8C.c"),
    Object(NonMatching, "ref/mkdd/PowerPC_EABI_Support/src/Runtime/NMWException_8014ACA4.cp"),
    Object(NonMatching, "ref/afe-decomp/static/Runtime.PPCEABI.H/ptmf_8014B048.c"),
    Object(NonMatching, "ref/xd-decomp/PowerPC_EABI_Support/Runtime/Src/runtime_8014B070.c"),
    Object(NonMatching, "game/t8014B74C.c"),
    Object(NonMatching, "game/t8014B7C8.c"),
    Object(NonMatching, "ref/FFCC-Decomp/MSL_C/PPCEABI/bare/H/alloc_8014C24C.c"),
    Object(NonMatching, "game/t8014C324.c"),
    Object(NonMatching, "ref/FFCC-Decomp/MSL_C/PPCEABI/bare/H/alloc_8014C56C.c"),
    Object(NonMatching, "game/t8014C980.c"),
    Object(NonMatching, "ref/xd-decomp/PowerPC_EABI_Support/MSL_C/MSL_Common_Embedded/Src/ansi_fp_8014CA88.c"),
    Object(NonMatching, "game/t8014E1FC.c"),
    Object(NonMatching, "ref/xd-decomp/PowerPC_EABI_Support/MSL_C/MSL_Common_Embedded/Src/ansi_fp_8014E2E8.c"),
    Object(NonMatching, "game/t8014E6F4.c"),
    Object(NonMatching, "ref/pkmn-colosseum/dolphin/sdk_range_800C5458_8014E704.c"),
    Object(NonMatching, "ref/pkmn-colosseum/crt/stdio_range_800C7558_8014E7FC.c"),
    Object(NonMatching, "game/t8014EB2C.c"),
    Object(NonMatching, "ref/tww/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Src/file_io_8014EB4C.c"),
    Object(NonMatching, "game/t8014ED44.c"),
    Object(NonMatching, "ref/tww/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Src/mbstring_8014F010.c"),
    Object(NonMatching, "ref/pkmn-colosseum/crt/wchar_8014F154.c"),
    Object(NonMatching, "ref/pkmn-colosseum/crt/mem_range_800C811C_8014F1A0.c"),
    Object(NonMatching, "ref/pkmn-colosseum/crt/mem_8014F1F8.c"),
    Object(NonMatching, "game/t8014F5A4.c"),
    Object(NonMatching, "ref/tww/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Src/printf_8014F5B4.c"),
    Object(NonMatching, "ref/xd-decomp/PowerPC_EABI_Support/MSL_C/MSL_Common/Src/printf_8014F858.c"),
    Object(NonMatching, "game/t80151770.c"),
    Object(NonMatching, "ref/xd-decomp/PowerPC_EABI_Support/MSL_C/MSL_Common/Src/scanf_80151790.c"),
    Object(NonMatching, "game/t80151820.c"),
    Object(NonMatching, "ref/fsa/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Src/string_801518D0.c"),
    Object(NonMatching, "game/t80151938.c"),
    Object(NonMatching, "ref/fsa/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Src/string_80151A08.c"),
    Object(NonMatching, "game/t80151CE4.c"),
    Object(NonMatching, "ref/xd-decomp/PowerPC_EABI_Support/MSL_C/MSL_Common/Src/strtoul_80152E6C.c"),
    Object(NonMatching, "game/t801531E4.c"),
    Object(NonMatching, "game/t801531EC.c"),
    Object(NonMatching, "ref/xd-decomp/PowerPC_EABI_Support/MSL_C/MSL_Common/Src/wchar_io_801532B0.c"),
    Object(NonMatching, "game/t80153338.c"),
    Object(NonMatching, "ref/xd-decomp/PowerPC_EABI_Support/MSL_C/MSL_Common_Embedded/Math/Double_precision/e_atan2_801538AC.c"),
    Object(NonMatching, "game/t80153B3C.c"),
    Object(NonMatching, "ref/xd-decomp/PowerPC_EABI_Support/MSL_C/MSL_Common_Embedded/Math/Double_precision/e_fmod_80153D58.c"),
    Object(NonMatching, "game/t80154094.c"),
    Object(NonMatching, "ref/xd-decomp/PowerPC_EABI_Support/MSL_C/MSL_Common_Embedded/Math/Double_precision/e_rem_pio2_80154CAC.c"),
    Object(NonMatching, "game/t8015504C.c"),
    Object(NonMatching, "ref/xd-decomp/PowerPC_EABI_Support/MSL_C/MSL_Common_Embedded/Math/Double_precision/k_rem_pio2_80155140.c"),
    Object(NonMatching, "game/t80155F94.c"),
    Object(NonMatching, "ref/xd-decomp/PowerPC_EABI_Support/MSL_C/MSL_Common_Embedded/Math/Double_precision/k_tan_80156034.c"),
    Object(NonMatching, "game/t80156248.c"),
    Object(NonMatching, "ref/xd-decomp/PowerPC_EABI_Support/MSL_C/MSL_Common_Embedded/Math/Double_precision/s_copysign_8015658C.c"),
    Object(NonMatching, "ref/xd-decomp/PowerPC_EABI_Support/MSL_C/MSL_Common_Embedded/Math/Double_precision/s_cos_801565B4.c"),
    Object(NonMatching, "game/t80156688.c"),
    Object(NonMatching, "ref/pkmn-colosseum/crt/math_range_800CDBE0_801567D0.c"),
    Object(NonMatching, "game/t8015685C.c"),
    Object(NonMatching, "ref/pkmn-colosseum/crt/math_exact_800CE04C_80156A20.c"),
    Object(NonMatching, "game/t80156B1C.c"),
    Object(NonMatching, "ref/pkmn-colosseum/crt/math_exact_800CE04C_80156CA0.c"),
    Object(NonMatching, "game/t80156D78.c"),
    Object(NonMatching, "ref/marioparty4/TRK_MINNOW_DOLPHIN/nubevent_80157078.c"),
    Object(NonMatching, "ref/marioparty4/TRK_MINNOW_DOLPHIN/nubinit_801572A0.c"),
    Object(NonMatching, "ref/marioparty4/TRK_MINNOW_DOLPHIN/msg_80157420.c"),
    Object(NonMatching, "ref/marioparty4/TRK_MINNOW_DOLPHIN/msgbuf_801575FC.c"),
    Object(NonMatching, "ref/marioparty4/TRK_MINNOW_DOLPHIN/serpoll_80158028.c"),
    Object(NonMatching, "game/t801583F4.c"),
    Object(NonMatching, "ref/pkmn-colosseum/dolphin/sdk_range_800BF33C_801583F8.c"),
    Object(NonMatching, "ref/marioparty4/TRK_MINNOW_DOLPHIN/dispatch_80158480.c"),
    Object(NonMatching, "ref/marioparty4/TRK_MINNOW_DOLPHIN/msghndlr_8015851C.c"),
    Object(NonMatching, "game/t8015AD60.c"),
    Object(NonMatching, "ref/marioparty4/TRK_MINNOW_DOLPHIN/support_8015AD7C.c"),
    Object(NonMatching, "game/t8015B63C.c"),
    Object(NonMatching, "ref/marioparty4/TRK_MINNOW_DOLPHIN/notify_8015B654.c"),
    Object(NonMatching, "ref/bfbb/runtime_libs/debugger/embedded/MetroTRK/Processor/ppc/Generic/flush_cache_8015B72C.c"),
    Object(NonMatching, "ref/marioparty4/TRK_MINNOW_DOLPHIN/mem_TRK_8015B764.c"),
    Object(NonMatching, "ref/marioparty4/TRK_MINNOW_DOLPHIN/targimpl_8015B820.c"),
    Object(NonMatching, "game/t8015BBB4.c"),
    Object(NonMatching, "ref/marioparty4/TRK_MINNOW_DOLPHIN/targimpl_8015BBC4.c"),
    Object(NonMatching, "game/t8015BDF8.c"),
    Object(NonMatching, "game/t8015BE08.c"),
    Object(NonMatching, "ref/marioparty4/TRK_MINNOW_DOLPHIN/targimpl_8015BE18.c"),
    Object(NonMatching, "game/t8015C05C.c"),
    Object(NonMatching, "ref/marioparty4/TRK_MINNOW_DOLPHIN/targimpl_8015C06C.c"),
    Object(NonMatching, "game/t8015D0B0.c"),
    Object(NonMatching, "ref/pkmn-colosseum/trk/TRKInit_8015D0D0.c"),
    Object(NonMatching, "game/t8015D1B0.c"),
    Object(NonMatching, "ref/bfbb/runtime_libs/debugger/embedded/MetroTRK/Processor/ppc/Generic/mpc_7xx_603e_8015D210.c"),
    Object(NonMatching, "game/t8015D588.c"),
    Object(NonMatching, "game/t8015D654.c"),
    Object(NonMatching, "ref/pikmin/TRK_MINNOW_DOLPHIN/dolphin_trk_glue_8015D7CC.c"),
    Object(NonMatching, "game/t8015DA78.c"),
    Object(NonMatching, "ref/pkmn-colosseum/trk/TRKComm_exact_800C39BC_8015DAC8.c"),
    Object(NonMatching, "ref/pikmin/amcExi2/AmcExi_8015DC40.c"),
    Object(NonMatching, "ref/pikmin/amcExi2/AmcExi2Comm_8015E280.c"),
    Object(NonMatching, "game/t8015E91C.c"),
    Object(NonMatching, "game/t8015E920.c"),
]
# ---- end units ----
_settings = _json.loads(_settings_path.read_text()) if _settings_path.exists() else {}
# e.g. Dolphin SDK files built with GC/1.2.5n). {"unit.c": {"mw_version": ..., "cflags": [...]}}
_unit_opts_path = Path("config") / config.version / "unit_options.json"
_unit_opts = _json.loads(_unit_opts_path.read_text()) if _unit_opts_path.exists() else {}
for _o in _objects:
    if _o.name in _unit_opts:
        _o.options.update(_unit_opts[_o.name])
config.libs = []
if _objects:
    config.libs.append(
        {
            "lib": "game",
            "mw_version": _settings.get("mw_version", config.linker_version),
            "cflags": [*cflags_base, *_settings.get("extra_cflags", [])],
            "progress_category": "game",
            "objects": _objects,
        }
    )


# Optional callback to adjust link order. This can be used to add, remove, or reorder objects.
# This is called once per module, with the module ID and the current link order.
#
# For example, this adds "dummy.c" to the end of the DOL link order if configured with --non-matching.
# "dummy.c" *must* be configured as a Matching (or Equivalent) object in order to be linked.
def link_order_callback(module_id: int, objects: List[str]) -> List[str]:
    # Don't modify the link order for matching builds
    if not config.non_matching:
        return objects
    if module_id == 0:  # DOL
        return objects + ["dummy.c"]
    return objects


# Uncomment to enable the link order callback.
# config.link_order_callback = link_order_callback


# Optional extra categories for progress tracking
# Adjust as desired for your project
config.progress_categories = [
    ProgressCategory("game", "Game Code"),
    ProgressCategory("sdk", "SDK Code"),
]
config.progress_each_module = args.verbose
# Optional extra arguments to `objdiff-cli report generate`
config.progress_report_args = [
    # Marks relocations as mismatching if the target value is different
    # Default is "functionRelocDiffs=none", which is most lenient
    # "--config functionRelocDiffs=data_value",
]

if args.mode == "configure":
    # Write build.ninja and objdiff.json
    generate_build(config)
elif args.mode == "progress":
    # Print progress information
    calculate_progress(config)
else:
    sys.exit("Unknown mode: " + args.mode)
