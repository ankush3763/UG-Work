#include<stdio.h>
int main(){
    int r1,c1,r2,c2,i,j,k;
    printf("Enter the rows & columns of 1st Matrix : ");
    scanf("%d %d",&r1,&c1);
    printf("Enter the rows & columns of 2nd Matrix : ");
    scanf("%d %d",&r2,&c2);

    if(c1!=r2)
    {
        printf("Matrix Can't Multiply...");
        return 1;
    }
    int a[r1][c1],b[r2][c2];

    printf("Enter the elements of 1st matrix : \n");
    for(i=0;i<r1;i++)
    {
        for(j=0;j<c1;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    printf("Enter the elements of 2nd matrix : \n");
    for(i=0;i<r2;i++)
    {
        for(j=0;j<c2;j++)
        {
            scanf("%d",&b[i][j]);
        }
    }

    int mult[r1][c2];
    printf("multiplication of given martices : \n");
    for(i=0;i<r1;i++)
    {
        for(j=0;j<c2;j++)
        {
            int sum=0;
            for(k=0;k<c1;k++)
            {
                sum = sum + a[i][k]*b[k][j];
                mult[i][j] = sum;
            }
            
            printf("%d ",mult[i][j]);
        }
        printf("\n");
    }

    return 0;

}