#include<stdio.h>
#include<stdlib.h>

struct node{
      int data;
      struct node *link;
};

void delete_first( struct node **head);
void delete_last(struct node *head);
void delete_at_position(struct node **head,int position);
void delete_list(struct node **head);
void reverse_list(struct node **head);
void add_at_begining(struct node **head,int data);
void display(struct node *head);

void main(){
      struct node *head,*ptr;
      ptr=(struct node*)calloc(1,sizeof(struct node));
      head=(struct node*)calloc(1,sizeof(struct node));
      head=NULL;
      //delete_first(&head);
      ptr->data=56;
      ptr->link=NULL;
      head=ptr;
      add_at_begining(&head,96);
      add_at_begining(&head,97);
      add_at_begining(&head,98);
      add_at_begining(&head,96);
      add_at_begining(&head,97);
      display(head);
      printf("\n");
      delete_first(&head);
      display(head);
      printf("\n");
      delete_at_position(&head,2);
      reverse_list(&head);
      display(head);
      printf("\n");
      delete_list(&head);
      printf("hello");
      //delete_first(&head);
}


void delete_first( struct node **head){
      if(head==NULL){
            printf("List is already empty.\n");
            return;
      }
      else
      {
            struct node *temp=*head;
            *head=(*head)->link;
            free(temp);
            temp=NULL;
      }
}

void delete_last(struct node *head){
      if(head==NULL) printf("List is already empty.\n");
      else if(head->link==NULL)
      {
            free(head);
            head=NULL;
      }
      else
      {
            struct node *temp=head;
            while(temp->link->link!=NULL) temp=temp->link;
            free(temp->link);
            temp->link=NULL;
      }
}

void delete_at_position(struct node **head,int position){
      struct node *current=*head;
      struct node *previous=*head;
      if(*head==NULL) printf("List is already empty.\n");
      else if(position==1)
      {
            *head=current->link;
            free(current);
            current=NULL;
      }
      else
      {
            position=position-1;
            int i=0;
            while(i!=position)
            {
                  previous=current;
                  current=current->link;
                  i++;
            }
            previous->link=current->link;
            free(current);
            current=NULL;
      }
}

void delete_list(struct node **head){
      struct node *temp=*head;
      while(temp!=NULL)
      {
            temp=temp->link;
            free(*head);
            *head=temp;
      }
      printf("list is deleted.\n");
}

void reverse_list(struct node **head){
      struct node *temp=NULL;
      struct node *next=NULL;
      while(*head!=NULL)
      {
            next=(*head)->link;
            (*head)->link=temp;
            temp=*head;
            *head=next;
      }
      *head=temp;
      printf("list is reversed.\n");
}

void add_at_begining(struct node **head,int data){
      struct node *ptr=(struct node*)calloc(1,sizeof(struct node));
      ptr->data=data;
      ptr->link=NULL;
      ptr->link=*head;
      *head=ptr;
}

void display(struct node *head){
      struct node *ptr=(struct node*)calloc(1,sizeof(struct node));
      ptr=head;
      while(ptr!=NULL){
            printf("%d ",ptr->data);
            ptr=ptr->link;
      }
      //printf("\n");
}
