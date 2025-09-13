#include "common.h"

void forwarder();

int main() {
    forwarder();
    return 0;
}

void forwarder() {
    int msgid = msgget(FORWARDER_QUEUE_KEY, 0666 | IPC_CREAT);
    struct message msg;

    while (1) {
        msgrcv(msgid, &msg, sizeof(msg) - sizeof(long), 1, 0);
        int receiver_queue_key = RECEIVER_QUEUE_BASE_KEY + msg.receiver_id;
        int receiver_queue_id = msgget(receiver_queue_key, 0666 | IPC_CREAT);
        msgsnd(receiver_queue_id, &msg, sizeof(msg) - sizeof(long), 0);
        printf("Forwarder sent message from sender %d to receiver %d: %s\n", msg.sender_id, msg.receiver_id, msg.text);
    }
}