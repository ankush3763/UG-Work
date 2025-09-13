#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};typedef struct node N;

void display(N *head);
void Insert_at_beginning(N** head,int data);
void Insert_at_end(N *head,int data);
void Insert_at_pos(N *head, int data,int pos);

int main(int argc, char const *argv[])
{
    N *head;
    head=(N*)calloc(1,sizeof(N));
    head->data=45;
    head->next=head;

    Insert_at_beginning(&head,76);
    //Insert_at_end(head,69);
    // Insert_at_end(head,-2);
    // Insert_at_end(head,23);

    Insert_at_beginning(&head,50);

    //Insert_at_pos(head,55,3);

    display(head);

    return 0;
}

void display(N *head)
{
    N *ptr;
    // ptr=(N*)calloc(1,sizeof(N));
    ptr=head;
    do
    {
        printf("%d ",ptr->data);
        printf("\n");
        ptr=ptr->next;
    }while(ptr!=head);
    printf("\n");
}
//
void Insert_at_beginning(N** head,int data)
{
    N *temp,*ptr;
    ptr=*head;
    temp=(N*)calloc(1,sizeof(N));
    temp->data=data;
    temp->next=*head;
    *head=temp;
    ptr=*head;
    *head=ptr;

    // temp->data=data;
    // temp->next=head;
    // temp->prev=NULL;
    // head->prev=temp;
}

void Insert_at_end(N *head,int data)
{
    N *temp,*ptr;
    ptr=head;
    temp=(N*)calloc(1,sizeof(N));
    temp->data=data;
    temp->next=temp;
    temp->next=temp;

    while(ptr->next!=head)
    {
        ptr=ptr->next;
    }
    ptr->next=temp;
    temp->next=head;
    
}
