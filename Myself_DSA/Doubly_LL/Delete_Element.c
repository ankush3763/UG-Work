#include<stdio.h>
#include<stdlib.h>

struct Delete_Element
{
    struct Delete_Element *prev;
    int data;
    struct Delete_Element *next;
};typedef struct Delete_Element N;

void display(N *head);
void Insert_at_beginning(N** head,int data);
void Insert_at_end(N *head,int data);
void Insert_at_pos(N *head, int data,int pos);
void delete_first( N **head);
void delete_last( N *head);

int main(int argc, char const *argv[])
{
    N *head;
    head=(N*)calloc(1,sizeof(N));
    head->data=45;
    head->next=NULL;
    head->prev=NULL;
    
    Insert_at_beginning(&head,76);
    Insert_at_end(head,54);
    Insert_at_end(head,69);
    Insert_at_end(head,-2);
    Insert_at_end(head,23);

    Insert_at_beginning(&head,50);

    display(head);

    delete_first(&head);
    display(head);

    delete_last(head);
    display(head);
    

    return 0;
}

void display(N *head)
{
    N *ptr;
    // ptr=(N*)calloc(1,sizeof(N));
    ptr=head;
    while(ptr!=NULL)
    {
        printf("%d ",ptr->data);
        ptr=ptr->next;
        printf("\n");
    }
    printf("\n");
}

void Insert_at_beginning(N** head,int data)
{
    N *temp,*ptr;
    temp=(N*)calloc(1,sizeof(N));
    temp->data=data;
    temp->next=*head;
    temp->prev=NULL;
    *head=temp;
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
    temp->next=NULL;
    temp->prev=NULL;

    while(ptr->next!=NULL)
    {
        ptr=ptr->next;
    }
    temp->prev=ptr->next;
    ptr->next=temp;
    
}

void add_at_pos(N *head, int data,int pos)
{
    N *ptr=head;
    N *temp,*ptr2;
    temp=(N*)calloc(1,sizeof(N));
    temp->data=data;
    temp->next=NULL;
    temp->prev=NULL;

    
    int loc=pos-1;
    pos=0;
    while(pos!=(loc-1))
    {
        ptr=ptr->next;
        pos++;
    }

    ptr2->next=ptr->next;
    ptr->next=temp;
    ptr2->prev=temp;
    temp->next=ptr2;
    temp->prev=ptr;
}

void delete_first( N **head){
      if(head==NULL){
            printf("List is already empty.\n");
            return;
      }
      else
      {
            N *temp=*head;
            *head=(*head)->next;
            (*head)->prev=NULL;
            free(temp);
            //temp=NULL;
      }
}

void delete_last(N *head){
      if(head==NULL) printf("List is already empty.\n");
      else if(head->next==NULL)
      {
            free(head);
            head=NULL;
      }
      else
      {     
            N *temp=head;
            while(temp->next->next!=NULL) temp=temp->next;
            head->next=temp->next->next;
            temp->next->next->prev=temp;
            free(temp);
            //temp->next=NULL;
      }
}