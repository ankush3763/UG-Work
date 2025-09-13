#include<stdio.h>
#include<stdlib.h>

int **mem_allocation(int row,int col);
void inputMatrix(int **mat, int row,int col);
void Subtraction(int **A,int **B,int **C,int r,int c);
void displayMatrix(int **mat, int row,int col);
void free_memory(int **mat,int row,int col);

int main()
{
    int row,col,**A,**B,**R;
    printf("Enter the rows and columns of the matrix : ");
    scanf("%d %d",&row,&col);

    A=mem_allocation(row,col);
    B=mem_allocation(row,col);
    R=mem_allocation(row,col);

    printf("\nEnter the elements of the 1st Matrix : \n");
    inputMatrix(A,row,col);
    printf("\nEnter the elements of the 2nd Matrix : \n");
    inputMatrix(B,row,col);

    Subtraction(A,B,R,row,col);

    printf("\nMatrix A : \n");
    displayMatrix(A,row,col);
    printf("\nMatrix B : \n");
    displayMatrix(B,row,col);
    printf("\nResult Matrix after subtraction : \n");
    displayMatrix(R,row,col);

    free_memory(A,row,col);
    free_memory(B,row,col);
    free_memory(R,row,col);

    return 0;
}

int **mem_allocation(int row,int col)
{
    int **M=(int **)calloc(row,sizeof(int *));
    for(int i=0;i<row;i++)
    {
        M[i]=(int *)calloc(col,sizeof(int));
    }
    return M;
}

void inputMatrix(int **mat, int row,int col)
{
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            scanf("%d",&mat[i][j]);
        }
    }
}

void displayMatrix(int **mat, int row,int col)
{
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            printf("%d\t", mat[i][j]);
        }
        printf("\n");
    }
}

void Subtraction(int **A,int **B,int **C,int r,int c)
{
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            C[i][j]=A[i][j]-B[i][j];
        }
    }
}

void free_memory(int **mat,int row,int col){
    for(int i=0;i<row;i++){
        free(mat[i]);
    }
    free(mat);
}
