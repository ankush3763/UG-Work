#include<stdio.h>
#include<stdlib.h>

struct node /**self referential structure*/
{
    int element;
    struct test *next; 
    
};typedef struct node N;


int main()
{
    N *T , *head;
    T=(N*)calloc(1,sizeof(N));
    head=T;
    printf("\nEnter an element : ");
    scanf("%d",&T -> element);
    T->next=NULL;
    printf("Entered element is : %d\n",(T->element));
    printf("%p\t%p\n",T,T->next);

    
    T->next=(N*)calloc(1,sizeof(N));
    T=T->next;
    printf("\nEnter an element : ");
    scanf("%d",&T -> element);
    T->next=NULL;
    printf("Entered element is : %d\n",(T->element));
    printf("%p\t%p\n",T,T->next);

    /**
    int A[3][5];
    printf("%p",A);
    printf("\n%p",&A[0][0]);
    printf("\n%p",A[0]);
    printf("\n%p",&A[0]);

*/
    
    return 0;
}

