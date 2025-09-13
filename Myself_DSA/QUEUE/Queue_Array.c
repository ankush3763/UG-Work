#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100

// Queue structure
struct Queue
{
    int front, rear;
    int items[MAX_SIZE];
};

// Function to initialize an empty queue
void initializeQueue(struct Queue *q)
{
    q->front = -1;
    q->rear = -1;
}

// Function to check if the queue is empty
int isEmpty(struct Queue *q)
{
    return q->front == -1;
}

// Function to check if the queue is full
int isFull(struct Queue *q)
{
    return (q->rear == MAX_SIZE - 1 && q->front == 0) || (q->rear + 1 == q->front);
}

// Function to enqueue an element into the queue
void enqueue(struct Queue *q, int data)
{
    if (isFull(q))
    {
        printf("Queue is full\n");
        exit(EXIT_FAILURE);
    }

    if (isEmpty(q))
    {
        q->front = 0;
    }

    q->rear = (q->rear + 1) % MAX_SIZE;
    q->items[q->rear] = data;
}

// Function to dequeue an element from the queue
int dequeue(struct Queue *q)
{
    if (isEmpty(q))
    {
        printf("Queue is empty\n");
        exit(EXIT_FAILURE);
    }

    int data = q->items[q->front];

    if (q->front == q->rear)
    {
        // Reset front and rear to -1 when the last element is dequeued
        q->front = q->rear = -1;
    }
    else
    {
        q->front = (q->front + 1) % MAX_SIZE;
    }

    return data;
}

// Function to get the front element of the queue without dequeuing
int front(struct Queue *q)
{
    if (isEmpty(q))
    {
        printf("Queue is empty\n");
        exit(EXIT_FAILURE);
    }

    return q->items[q->front];
}

// Function to display the elements of the queue
void displayQueue(struct Queue *q)
{
    if (isEmpty(q))
    {
        printf("Queue is empty\n");
        return;
    }

    int i = q->front;
    do
    {
        printf("%d ", q->items[i]);
        i = (i + 1) % MAX_SIZE;
    } while (i != (q->rear + 1) % MAX_SIZE);

    printf("\n");
}

int main()
{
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

    return 0;
}
