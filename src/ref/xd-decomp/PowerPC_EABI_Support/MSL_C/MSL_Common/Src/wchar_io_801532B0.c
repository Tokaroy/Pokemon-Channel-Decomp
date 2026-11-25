/* From https://github.com/TeamOrre/xd-decomp, libs/PowerPC_EABI_Support/MSL_C/MSL_Common/Src/wchar_io.c (CC0-1.0, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
#include "wchar_io.h"



int fwide(FILE* stream, int mode) {
    int orientation;
    int result;

    if (stream == NULL || stream->file_mode.file_kind == __closed_file)
        return 0;

    orientation = stream->file_mode.file_orientation;
    switch (orientation) {
    case __unoriented:
        if (mode > 0)
            stream->file_mode.file_orientation = __wide_oriented;
        else if (mode < 0)
            stream->file_mode.file_orientation = __char_oriented;
        result = mode;
        break;
    case __wide_oriented:
        result = 1;
        break;
    case __char_oriented:
        result = -1;
        break;
    }

    return result;
}
