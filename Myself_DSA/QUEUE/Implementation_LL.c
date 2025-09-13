#include <stdio.h>
#include <stdlib.h>

// Node structure for a queue element
struct Node {
    int data;
    struct Node *next;
};

// Queue structure
struct Queue {
    struct Node *front, *rear;
};

// Function to initialize an empty queue
void initializeQueue(struct Queue *q) {
    q->front = q->rear = NULL;
}

// Function to check if the queue is empty
int isEmpty(struct Queue *q) {
    return q->front == NULL;
}

// Function to enqueue an element into the queue
void enqueue(struct Queue *q, int data) {
    // Create a new node
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed\n");
        exit(EXIT_FAILURE);
    }

    // Set data and next pointer
    newNode->data = data;
    newNode->next = NULL;

    // If the queue is empty, set both front and rear to the new node
    if (isEmpty(q)) {
        q->front = q->rear = newNode;
    } else {
        // Otherwise, add the new node to the rear and update the rear pointer
        q->rear->next = newNode;
        q->rear = newNode;
    }
}

// Function to dequeue an element from the queue
int dequeue(struct Queue *q) {
    if (isEmpty(q)) {
        printf("Queue is empty\n");
        exit(EXIT_FAILURE);
    }

    // Get the data from the front node
    int data = q->front->data;

    // Move front to the next node
    struct Node *temp = q->front;
    q->front = q->front->next;

    // If the queue becomes empty, update the rear pointer to NULL
    if (q->front == NULL) {
        q->rear = NULL;
    }

    // Free the memory of the dequeued node
    free(temp);

    return data;
}

// Function to get the front element of the queue without dequeuing
int front(struct Queue *q) {
    if (isEmpty(q)) {
        printf("Queue is empty\n");
        exit(EXIT_FAILURE);
    }

    return q->front->data;
}

// Function to display the elements of the queue
void displayQueue(struct Queue *q) {
    if (isEmpty(q)) {
        printf("Queue is empty\n");
        return;
    }

    struct Node *current = q->front;
    while (current != NULL) {
        printf("%d ", current->data);
        current = current->next;
    }
    printf("\n");
}

// Function to free the memory allocated for the queue
void freeQueue(struct Queue *q) {
    while (!isEmpty(q)) {
        dequeue(q);
    }
}

int main() {
    struct Queue myQueue;
    initializeQueue(&myQueue);

    enqueue(&myQueue, 10);
    enqueue(&myQueue, 20);
    enqueue(&myQueue, 30);

    printf("Queue elements: ");
    displayQueue(&myQueue);

    printf("Front element: %d\n", front(&myQueue));

    printf("Dequeue operation. Removed element: %d\n", dequeue(&myQueue));

    printf("Queue elements after dequeue: ");
    displayQueue(&myQueue);

    freeQueue(&myQueue);  // Free the memory allocated for the queue

    return 0;
}
