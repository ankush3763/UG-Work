#include<stdio.h>
#include<stdlib.h>

typedef struct queue{
    int size;
    int r,f;
    int *arr;
}queue;

int dequeue(queue *q);
int enqueue(queue *q,int value);
int isFull(queue *q);
int isEmpty(queue *q);
int **mem_allocate(int n);
void displayMatrix(int **mat, int n);

int main(int argc, char const *argv[])
{
    queue q;
    q.size=400;
    q.f=q.r=0;
    q.arr=(int *)calloc(q.size,sizeof(int));
    int v,e,from,to;
    printf("vertices : ");
    scanf("%d",&v);
    int **G=mem_allocate(v);

    printf("Enter how many edges you want to take : ");
    scanf("%d",&e);
    for(int i=0;i<e;i++)
    {
        int from,to,weight;
        printf("enter edge(%d) from where to where: ",i+1);
        scanf("%d %d",&from, &to);
        G[from][to]=1;
    }

    int i;
    int *visited = (int *)calloc(v,sizeof(int));
    printf("Choose vertex : ");
    scanf("%d",&i);
    enqueue(&q,i);
    printf("%d",i);
    visited[i]=1;

    while(!isEmpty(&q))
    {
        int node= dequeue(&q);
        for(int j=0;j<v;j++)
        {
            if(G[node][j]==1 && visited[j]==0)
            {
                printf("%d",j);
                visited[j]=1;
                enqueue(&q,j);
            }
        }
    }
    return 0;
}

int **mem_allocate(int n){

    int **M= (int **)calloc(n,sizeof(int));
    for(int i =0;i<n;i++){
        M[i]=(int *)calloc(n,sizeof(int));
    }
    return M;
}
void displayMatrix(int **mat, int n){
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d",mat[i][j]);
        }
        printf("\n");
    }
}

void free_memory(int **mat,int n){
    for(int i=0;i<n;i++){
        free(mat[i]);
    }
    free(mat);
}

int isEmpty(queue *q)
{
    if (q->r==q->f)
    {
        return 1;
    }
    return 0;
}

int isFull(queue *q)
{
    if(q->r==q->size-1)
    {
        return 1;
    }
    return 0;
}

int enqueue(queue *q,int value)
{
    if(isFull(q))
    {
        printf("queue is full");
    }else
    {
        q->r++;
        q->arr[q->r]=value;
    }
}

int dequeue(queue *q)
{
    int a =-1;
    if(isEmpty(q))
    {
        printf("queu is empty");
    }else
    {
        q->f++;
        a=q->arr[q->f];
    }

}