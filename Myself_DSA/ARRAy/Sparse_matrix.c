#include<stdio.h>

int main(int argc, char const *argv[])
{
    int r,c,i,j,k,z=0,nz=0;
    printf("Enter the order of matrix(rows * col) : ");
    scanf("%d %d",&r,&c);
    int a[r][c];
    printf("Enter the element of matrix : ");
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            scanf("%d",a[i][j]);
        }
    }
    printf("The input matrix is : ");
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }

    for(i=0;i<r; i++)
    {
        for(j=0;j<c;j++)
        {
            if(a[i][j]==0){
                z++;
            }else
            {
                nz++;
            }
        }
    }

    int s[3][nz];

    if(nz>nz)
    {
        printf("Given matrix is not a sparse matrix.");
    }else
    {
        for(i=0;i<3;i++)
            for(j=0;j<nz;j++)
            {
                if(s[i][j]!=0)
                {
                    s[0][k]=i;
                    s[1][k]=j;
                    s[2][k]=s[i][j];
                    k++;
                }
            }

    }
    return 0;
}
