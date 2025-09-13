
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *left;
    struct Node *right;
} Node;

Node *createNode(int data);
Node *add(Node *root, int data);
void inorderTraversal(Node *root);
int search(Node *root, int el);
Node *delete(Node *root, int el);

int main() {
    int sequence[10] = { 80, 70, 40, 85, 90, 25, 100, 80, 75, 50 };
    Node *root = NULL;

    // building tree
    for (int i = 0; i < 10; i++) {
        root = add(root, sequence[i]);
    }

    // inorder traversal to get a sorted list of the elements
    inorderTraversal(root);
    printf("\n");

    // searching
    int toBeSearched = 30;
    if (search(root, toBeSearched)) {
        printf("%d found!", toBeSearched);
    } else {
        printf("%d not found!", toBeSearched);
    }
    printf("\n");

    // deleting Node
    delete (root, 40);
    printf("\n");

    // inorder traversal
    inorderTraversal(root);
}

Node *createNode(int data) {
    Node *newNode = (Node *)calloc(1, sizeof(Node));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

Node *add(Node *root, int data) {
    if (root == NULL) {
        return createNode(data);
    }
    if (data >= root->data) {
        root->right = add(root->right, data);
    } else {
        root->left = add(root->left, data);
    }
    return root;
}

void inorderTraversal(Node *root) {
    if (root == NULL) {
        return;
    }
    inorderTraversal(root->left);
    printf("%d  ", root->data);
    inorderTraversal(root->right);
}

int search(Node *root, int el) {
    if (root == NULL) {
        return 0;
    }
    if (el == root->data) {
        return 1;
    }

    int res = 0;
    if (el >= root->data) {
        res = search(root->right, el);
    } else {
        res = search(root->left, el);
    }
    return res;
}

Node *delete(Node *root, int el) {
    if (root == NULL) {
        return root;
    }

    // finding the element to be deleted
    if (el > root->data) {
        root->right = delete (root->right, el);
    } else if (el < root->data) {
        root->left = delete (root->left, el);
    } else {
        // case 1 (if there is 1 or 0 child nodes)
        if (root->left == NULL) {
            Node *temp = root->right;
            free(root);
            return temp;
        }
        if (root->right == NULL) {
            Node *temp = root->left;
            free(root);
            return temp;
        }

        // case 2 (if there is 2 child nodes)
        Node *inorderSucc = root->right;
        while (inorderSucc->left != NULL) {
            inorderSucc = inorderSucc->left;
        }
        root->data = inorderSucc->data;
        root->right = delete (root->right, inorderSucc->data);
    }
    return root;
}





















// #include <stdio.h>
// // int GCD(int i, int n, int *a);
// int GC_D(int i, int x, int y, int n, int *a);
// int main(int argc, char const *argv[])
// {
//     int n;
//     printf("how many numbers you want give for HCF.:");
//     scanf("%d", &n);

//     int a[n];
//     printf("Enter the numbers : ");
//     for (int i = 0; i < n; i++)
//     {
//         scanf("%d", &a[i]);
//     }

//     int res = GC_D(1, a[0], a[1], n, a);
//     printf("\nGCD of given numbers is : %d", res);
//     return 0;
// }

// int GC_D(int i, int x, int y, int n, int *a)
// {
//     int r = x % y;
//     if (r == 0 && i == n - 1)
//     {
//         return y;
//     }
//     else if (r == 0)
//     {
//         return GC_D(i + 1, a[i + 1], y, n, a);
//     }
//     return GC_D(i, y, r, n, a);
// }

// int GCD(int i, int n, int *a)
// {
//     int r=a[i]%a[i+1];
//     if(r==0) return (a[i+1]);
//     else return GCD(a[i+1],r);
// }

/**
#include<stdio.h>

int GCD(int a,int b);

int main(int argc, char const *argv[])
{
    int n1,n2,res;
    printf("Enter both numbers : ");
    scanf("%d %d",&n1,&n2);
    printf("GCD is : %d ", GCD(n1,n2));
    return 0;
}
int GCD(int a,int b)
{
    int r=a%b;
    if(r==0) return b;
    return GCD(b,r);
}
*/

// #include<stdio.h>
// #include<stdlib.h>

// struct node
// {
//     int data;
//     struct node *next;
// };typedef struct node N;

// void Insert_at_beginning(N **head,int data)
// {
//     N *ptr;
//     ptr=(N*)calloc(1,sizeof(N));
//     ptr->data=data;
//     ptr->next=NULL;
//     ptr->next=*head;
//     *head=ptr;
// }

// void display(N *head)
// {
//     N *ptr;
//     ptr=head;
//     while((ptr++)!=NULL)
//     {
//         //printf("%d ",ptr->data);
//     }
// }

// int main(int argc, char const *argv[])
// {
//     N *head;
//     head=(N*)calloc(1,sizeof(N*));
//     head->data=98;
//     head->next=NULL;

//     display(head);

//     return 0;
// }
