#include "common.h"

void receiver(int receiver_id);

int main() {
    // Example usage: Receiver 2
    receiver(2);
    return 0;
}

void receiver(int receiver_id) {
    int receiver_queue_key = RECEIVER_QUEUE_BASE_KEY + receiver_id;
    int msgid = msgget(receiver_queue_key, 0666 | IPC_CREAT);
    struct message msg;

    while (1) {
        msgrcv(msgid, &msg, sizeof(msg) - sizeof(long), 1, 0);
        printf("Receiver %d received message from sender %d: %s\n", receiver_id, msg.sender_id, msg.text);
    }
}