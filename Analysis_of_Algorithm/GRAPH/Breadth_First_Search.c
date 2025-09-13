#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct Node
{
    int vertex;
    struct Node *next;
} Node;

typedef struct Graph
{
    int numVertices;
    Node **adjLists;
    bool *visited;
} Graph;

typedef struct Queue
{
    int items[100];
    int front;
    int rear;
} Queue;

Node *createNode(int vertex);
Graph *createGraph(int vertices);
void addEdge(Graph *graph, int src, int dest);
Queue *createQueue();
bool isEmpty(Queue *queue);
void enqueue(Queue *queue, int value);
int dequeue(Queue *queue);
void bfs(Graph *graph, int startVertex);
Graph *createGraphFromInput(int vertices, int edges);

int main()
{
    int vertices, edges, startVertex;
    printf("Enter the number of vertices: ");
    scanf("%d", &vertices);
    printf("Enter the number of edges: ");
    scanf("%d", &edges);

    Graph *graph = createGraphFromInput(vertices, edges);

    printf("Enter the starting vertex: ");
    scanf("%d", &startVertex);

    bfs(graph, startVertex);

    for (int i = 0; i < vertices; i++)
    {
        Node *current = graph->adjLists[i];
        while (current)
        {
            Node *temp = current;
            current = current->next;
            free(temp);
        }
    }
    free(graph->adjLists);
    free(graph->visited);
    free(graph);

    return 0;
}

Node *createNode(int vertex)
{
    Node *newNode = malloc(sizeof(Node));
    if (!newNode)
    {
        perror("Failed to create node");
        exit(EXIT_FAILURE);
    }
    newNode->vertex = vertex;
    newNode->next = NULL;
    return newNode;
}

Graph *createGraph(int vertices)
{
    Graph *graph = malloc(sizeof(Graph));
    if (!graph)
    {
        perror("Failed to create graph");
        exit(EXIT_FAILURE);
    }
    graph->numVertices = vertices;
    graph->adjLists = malloc(vertices * sizeof(Node *));
    graph->visited = malloc(vertices * sizeof(bool));

    if (!graph->adjLists || !graph->visited)
    {
        perror("Failed to allocate graph data structures");
        exit(EXIT_FAILURE);
    }

    for (int i = 0; i < vertices; i++)
    {
        graph->adjLists[i] = NULL;
        graph->visited[i] = false;
    }
    return graph;
}

void addEdge(Graph *graph, int src, int dest)
{
    Node *newNode = createNode(dest);
    newNode->next = graph->adjLists[src];
    graph->adjLists[src] = newNode;

    newNode = createNode(src);
    newNode->next = graph->adjLists[dest];
    graph->adjLists[dest] = newNode;
}

Queue *createQueue()
{
    Queue *queue = malloc(sizeof(Queue));
    if (!queue)
    {
        perror("Failed to create queue");
        exit(EXIT_FAILURE);
    }
    queue->front = -1;
    queue->rear = -1;
    return queue;
}

bool isEmpty(Queue *queue)
{
    return queue->rear == -1;
}

void enqueue(Queue *queue, int value)
{
    if (queue->rear == 99)
        printf("\nQueue is full");
    else
    {
        if (queue->front == -1)
            queue->front = 0;
        queue->rear++;
        queue->items[queue->rear] = value;
    }
}

int dequeue(Queue *queue)
{
    int item;
    if (isEmpty(queue))
    {
        printf("Queue is empty");
        item = -1;
    }
    else
    {
        item = queue->items[queue->front];
        queue->front++;
        if (queue->front > queue->rear)
        {
            queue->front = queue->rear = -1;
        }
    }
    return item;
}

void bfs(Graph *graph, int startVertex)
{
    Queue *queue = createQueue();
    graph->visited[startVertex] = true;
    enqueue(queue, startVertex);

    printf("Spanning Tree Edges:\n");

    while (!isEmpty(queue))
    {
        int currentVertex = dequeue(queue);
        Node *temp = graph->adjLists[currentVertex];

        while (temp)
        {
            int adjVertex = temp->vertex;

            if (!graph->visited[adjVertex])
            {
                graph->visited[adjVertex] = true;
                enqueue(queue, adjVertex);
                printf("Edge: %d - %d\n", currentVertex, adjVertex);
            }
            temp = temp->next;
        }
    }

    free(queue);
}

Graph *createGraphFromInput(int vertices, int edges)
{
    Graph *graph = createGraph(vertices);
    int src, dest;
    printf("Enter the edges (source destination):\n");
    for (int i = 0; i < edges; i++)
    {
        scanf("%d %d", &src, &dest);
        addEdge(graph, src, dest);
    }
    return graph;
}
