/* From https://github.com/acreteam/ac-decomp, src/static/dolphin/os/OSMessage.c (CC0-1.0, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
#include <dolphin.h>
#include <dolphin/os.h>

void OSInitMessageQueue(struct OSMessageQueue* mq, OSMessage* msgArray,
                        int msgCount)
{
	OSInitThreadQueue(&mq->queueSend);
	OSInitThreadQueue(&mq->queueReceive);
	mq->msgArray   = msgArray;
	mq->msgCount   = msgCount;
	mq->firstIndex = 0;
	mq->usedCount  = 0;
}






