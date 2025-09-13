#ifndef COMMON_H
#define COMMON_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/ipc.h>
#include <sys/msg.h>

#define MAX_TEXT 512

struct message {
    long msg_type;
    int sender_id;
    int receiver_id;
    char text[MAX_TEXT];
};

#define FORWARDER_QUEUE_KEY 1234
#define RECEIVER_QUEUE_BASE_KEY 2000

#endif
