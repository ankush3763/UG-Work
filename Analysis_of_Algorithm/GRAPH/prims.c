#include<stdio.h>
#include<stdlib.h>

int **mem_allocate(int n){

    int **M= (int **)calloc(n,sizeof(int));
    for(int i =0;i<n;i++){
        M[i]=(int *)calloc(n,sizeof(int));
    }
    return M;
}
// void inputMatrix(int **mat, int n){
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < n; j++) {
//             scanf("%d", &mat[i][j]);
//         }
//     }
// }

// int primmst(int graph[v][v])
// {
//     int parent[v]; //Array to store constructed MST
//     int key[v]; //Key values used to pick minimum weight edge in cut
//     bool mstSet[v];

//     for(int i=0;i<v;i++){
//         key[i] = INT_MAX;
//         mstSet[i] = false;
//     }

//     key[0]=0; //make key 0 for the source vertex
//     parent[0]=-1;//First node is always root of mst

//     for(int count=0;count,v-1;count++)
//     {
//         int u = minKey(key,mstSet);
//     }
// }

int main()
{
    int v;
    printf("no. of vrtices");
    scanf("%d", &v);
    int **M=mem_allocate(v);

    int e;
    printf("Enter how many edges you want to take : ");
    scanf("%d",&e);
    for(int i=0;i<e;i++)
    {
        int from,to,weight;
        printf("enter edge(%d) from where to where with weightn : ",e+1);
        scanf("%d %d %d",&from, to, weight);
        M[from][to]=weight;
    }
    

    return 0;
}