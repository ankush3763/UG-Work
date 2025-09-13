#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};
typedef struct node N;

void display(N *head);
void Insert_at_beginning(N **head, int data);
void Insert_at_end(N *head, int data);
void Insert_at_pos(N *head, int data, int pos);

int main(int argc, char const *argv[])
{
    N *head;
    head = (N *)calloc(1, sizeof(N));
    head->data = 45;
    head->next = head;

    // Insert_at_beginning(&head,76);
    Insert_at_end(head, 54);
    Insert_at_end(head, 69);
    Insert_at_end(head, -2);
    Insert_at_end(head, 23);

    // Insert_at_beginning(&head,50);

    display(head);

    // Insert_at_pos(head,55,3);

    // display(head);

    return 0;
}

void display(N *head)
{
    N *ptr;
    ptr = head;
    do
    {
        printf("%d ", ptr->data);
        ptr = ptr->next;
        printf("\n");
    } while (ptr->next != ptr);
    printf("\n");
}

void Insert_at_beginning(N **head, int data)
{
    N *temp, *ptr;
    temp = (N *)calloc(1, sizeof(N));
    temp->data = data;
    temp->next = *head;
    *head = temp;
    // temp->data=data;
    // temp->next=head;
    // temp->prev=NULL;
    // head->prev=temp;
}

void Insert_at_end(N *head, int data)
{
    N *temp, *ptr;
    ptr = head;
    temp = (N *)calloc(1, sizeof(N));
    temp->data = data;
    temp->next = temp;

    while (ptr->next != ptr)
    {
        ptr = ptr->next;
    }
    ptr->next = temp;
}

void add_at_pos(N *head, int data, int pos)
{
    N *ptr = (N *)calloc(1, sizeof(N));
    ptr->data = data;
    N *p = head;
    int i = 0;
    while (i != pos - 1)
    {
        p = p->next;
        i++;
    }
    ptr->next = p->next;

    // for (int i = 1; i < pos-1; i++) {
    // temp = ptr->next;
    // }
    // ptr->next =ptr->next;
    // if (ptr->next != NULL) {
    //     ptr->next->prev = temp;
    // }
    // ptr->next = temp;
    // temp->prev = ptr;
    // if (pos == 1) {
    //     head = temp;
    // }
    // // else if (pos == pos) {
    // //     tail = temp;
    // // }
}