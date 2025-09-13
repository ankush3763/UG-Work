#include "common.h"

void sender(int sender_id, int receiver_id, const char* text);

int main() {
    // Example usage: Sender 1 sending message to Receiver 2
    sender(1, 2, "Hello, Receiver 2!");
    return 0;
}

void sender(int sender_id, int receiver_id, const char* text) {
    int msgid = msgget(FORWARDER_QUEUE_KEY, 0666 | IPC_CREAT);
    struct message msg;
    msg.msg_type = 1; // All messages use the same type
    msg.sender_id = sender_id;
    msg.receiver_id = receiver_id;
    strncpy(msg.text, text, MAX_TEXT);

    msgsnd(msgid, &msg, sizeof(msg) - sizeof(long), 0);
    printf("Sender %d sent message to receiver %d: %s\n", sender_id, receiver_id, text);
}