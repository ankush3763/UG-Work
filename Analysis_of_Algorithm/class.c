// // #include<stdio.h>

// // void swap(int *a,int *b)
// // {
// //     int temp=*a;
// //     *a=*b;
// //     *b=temp;

// // }
// // int main(int argc, char const *argv[])
// // {
// //     int n;
// //     printf("\nEnter the size of the array : ");
// //     scanf("%d",&n);
// //     int arr[n];
// //     printf("\nEnter the elelment of array : ");
// //     for(int i=0;i<n;i++){
// //         scanf("%d",&arr[i]);
// //     }
// //     for(int i=0;i<n-1;i++)
// //     {
// //         for(int j=0;j<n-i-1;j++)
// //         {
// //             if(arr[j]>arr[j+1])
// //             {
// //                 swap(&arr[j],&arr[j+1]);
// //             }
// //         }
// //     }
// //     for(int i=0;i<n;i++)
// //     {
// //         printf("%d ",arr[i]);
// //     }

// //     return 0;
// // }


// #include<stdio.h>
// #include<stdlib.h>

// int *memoryallocation(int n);
// void input(int arr[],int n);
// void display(int arr[],int n);
// void swap(int *a,int *b);
// void sorting(int arr[],int n);

// int main()
// {
//     int n;
//     printf("Enter the size of array : ");
//     scanf("%d",&n);

//     int *arr=memoryallocation(n);

//     printf("Enter the element of array : ");
//     input(arr,n);

//     sorting(arr,n);

//     printf("The sorted array is : ");
//     display(arr,n);

//     free(arr);
//     return 0;
// }

// int *memoryallocation(int n)
// {
//     int *M=(int *)calloc(n,sizeof(int));
//     return M;
// }

// void input(int arr[],int n)
// {
//     for(int i=0;i<n;i++)
//     {
//         scanf("%d",&arr[i]);
//     }
// }

// void display(int arr[],int n)
// {
//     for(int i=0;i<n;i++)
//     {
//         printf("%d ",arr[i]);
//     }
// }

// void swap(int *a,int *b)
// {
//     int temp=*a;
//     *a=*b;
//     *b=temp;

// }

// void sorting(int arr[],int n)
// {
//     for(int i=0;i<n;i++)
//     {
//         int min=i;
//         for(int j=i+1;j<n;j++)
//         {
//             if(arr[j]<arr[min])
//             {
//                 min=j;
//             }
//         }
//         if(min!=i)
//         {
//             swap(&arr[i],&arr[min]);
//         }
//     }
// }


#include<stdio.h>
#include<stdlib.h>

int **memory_allocate(int r,int c);
void input(int **arr,int r,int c);
void matrix_mult(int **A,int **B,int **R,int rsA,int reA,int csA,int ceA,int rsB,int reB,int csB,int ceB);
void display(int **mat,int r,int c);

int main(){
    int r1,c1,r2,c2;
    printf("Enter the rows and columns of 1st matrix:");
    scanf("%d%d",&r1,&c1);

    printf("Enter the rows and columns of 2nd matrix:");
    scanf("%d%d",&r2,&c2);

    int **A = memory_allocate(r1,c1);
    int **B = memory_allocate(r2,c2);
    int **R = memory_allocate(r1,c2);

    printf("Enter elements for 1st mat:");
    input(A,r1,c1);

    printf("Enter elements for 2nd mat:");
    input(B,r2,c2);

    //call matrix multiplication
    matrix_mult(A,B,R,0,r1,0,c1,0,r2,0,c2);
    display(R,r1,c2);

}

int **memory_allocate(int r,int c){
    int **arr = (int **)calloc(r,sizeof(int *));
    for(int i =0;i<r;i++){
        arr[i] = (int *)calloc(c,sizeof(int));
    }
    return arr;
}

void input(int **arr,int r,int c){
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&arr[i][j]);
        }
    }
}

void matrix_mult(int **A,int **B,int **R,int rsA,int reA,int csA,int ceA,int rsB,int reB,int csB,int ceB){
    if(reA-rsA==1 && reB-rsB==1){
        R[rsA][csB] += A[rsA][csA] * B[rsB][csB];
        return; 
    }
    matrix_mult(A,B,R,rsA,(rsA+reA)/2,csA,(csA+ceA)/2,rsB,(rsB+reB)/2,csB,(csB+ceB)/2);
    matrix_mult(A,B,R,rsA,(rsA+reA)/2,(csA+ceA/2),ceA,(rsB+reB)/2,reB,csB,(csB+ceB)/2);
    matrix_mult(A,B,R,rsA,(rsA+reA)/2,csA,(csA+ceA/2),rsB,(rsB+reB)/2,(csB+ceB)/2,ceB);
    matrix_mult(A,B,R,rsA,(rsA+reA)/2,(csA+ceA/2),ceA,(rsB+reB)/2,reB,(csB+ceB)/2,ceB);

    matrix_mult(A,B,R,(rsA+reA)/2,reA,csA,(csA+ceA)/2,(rsB+reB)/2,rsB,csB,(csB+ceB)/2);
    matrix_mult(A,B,R,(rsA+reA)/2,reA,(csA+ceA/2),ceA,(rsB+reB)/2,reB,csB,(csB+ceB)/2);
    matrix_mult(A,B,R,(rsA+reA)/2,reA,csA,(csA+ceA)/2,rsB,(rsB+reB)/2,(csB+ceB)/2,ceB);
    matrix_mult(A,B,R,(rsA+reA)/2,reA,(csA+ceA/2),ceA,(rsB+reB)/2,reB,(csB+ceB)/2,ceB);

}

void display(int **mat,int r,int c){
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++){
            printf("%d\t",mat[i][j]);
        }
        printf("\n");
    }
}