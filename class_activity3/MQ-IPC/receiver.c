#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <mqueue.h>
#include <fcntl.h>
#include "common.h"

int main() {
    mqd_t mq;
    struct mq_attr attr;
    char buffer[MAX_SIZE];

    mq = mq_open(QUEUE_NAME, O_RDONLY);
    mq_getattr(mq, &attr);

    mq_receive(mq, buffer, attr.mq_msgsize, NULL);
    printf("Receiver: Message received: %s\n", buffer);

    mq_close(mq);
    mq_unlink(QUEUE_NAME);
    return 0;
}
