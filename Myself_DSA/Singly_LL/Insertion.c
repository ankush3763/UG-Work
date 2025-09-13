#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};typedef struct node N;


void Insert_at_beginning(N **head,int data);
void Insert_at_end(N *head,int data);
void Insert_at_between(N *head,int data,int pos);
void display(N *head);

int main()
{
    N *head;
    head=(N*)calloc(1,sizeof(N));
    head->data=11;
    head->next=NULL;
    

    Insert_at_beginning(&head,45);
    Insert_at_between(head,76,2);
    Insert_at_end(head,99);


    display(head);

    return 0;
}

void Insert_at_beginning(N **head,int data)
{
    N *ptr;
    ptr=(N*)calloc(1,sizeof(N));
    ptr->data=data;
    ptr->next=NULL;
    ptr->next=*head;
    *head=ptr;
}

void Insert_at_end(N *head,int data)
{
    N *ptr,*temp;
    ptr=head;
    temp=(N*)calloc(1,sizeof(N));
    temp->data=data;
    temp->next=NULL;

    while(ptr->next!=NULL)
    {
        ptr=ptr->next;
    }
    ptr->next=temp;
}

void display(N *head)
{
    N *ptr=(N*)calloc(1,sizeof(N));
    ptr=head;
    while(ptr!=NULL)
    {
        printf("%d ",ptr->data);
        ptr=ptr->next;
    }
}

void Insert_at_between(N *head, int data,int pos)
{
    N *ptr=head;
    N *temp,*ptr2;
    temp=(N*)calloc(1,sizeof(N));
    temp->data=data;
    temp->next=NULL;

    
    int loc=pos-1;
    pos=0;
    while(pos!=(loc-1))
    {
        ptr=ptr->next;
        pos++;
    }

    temp->next=ptr->next;
    ptr->next=temp;
    head=temp;

}