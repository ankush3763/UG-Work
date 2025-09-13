#include<stdio.h>
#include<stdlib.h>

struct DLLNode
{
    int data;
    struct DLLNode *next;
    struct DLLNode *prev;
    
};typedef struct DLLNode DLL;

int main(int argc, char const *argv[])
{
    DLL *head;
    head=(DLL *)calloc(1,sizeof(DLL));
    head->data=30;
    head->next=NULL;
    head->prev=NULL;
    
    return 0;
}
