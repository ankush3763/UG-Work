#include<stdio.h>
#include<stdlib.h>

struct bst
{
    int data;
    struct bst *left, *right;
};

struct bst *CreateNode(int data);
struct bst *insert(struct bst *root,int data);
void inOrder(struct bst *root);
struct bst *findMinValueNode(struct bst *node);
struct bst *deleteNode(struct bst *root, int key);

int main()
{
    struct bst *root=NULL;
    int data, n;
    printf("Enter how many nodes You want take initially in BST : ");
    scanf("%d",&n);
    printf("Enter the %d nodes : ", n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&data);
        root=insert(root,data);
    }

    return 0;
}

struct bst *CreateNode(int data)
{
    struct bst *temp=(struct bst*)calloc(1,sizeof(struct bst));
    temp->data=data;
    temp->left=temp->right=NULL;
    return temp;
}

struct bst *insert(struct bst *root,int data)
{
    if(root == NULL) return CreateNode(data);
    if(root->data>data) root->left=insert(root->left,data);
    else root->right=insert(root->right,data);
    return root;
}

 void inOrder(struct bst *root)
 {
    if(root!=NULL)
    {
        inOrder(root->left);
        printf("%d ",root->data);
        inOrder(root->right);
    }
 }


struct bst *findMinValueNode(struct bst *node) {
    struct bst *current = node;
    while (current && current->left != NULL)
        current = current->left;
    return current;
}

struct bst *deleteNode(struct bst *root, int key) {
    if (root == NULL)
        return root;

    if (key < root->data)
        root->left = deleteNode(root->left, key);
    else if (key > root->data)
        root->right = deleteNode(root->right, key);
    else {
        if (root->left == NULL) {
            struct bst *temp = root->right;
            free(root);
            return temp;
        } else if (root->right == NULL) {
            struct bst *temp = root->left;
            free(root);
            return temp;
        }

        struct bst *temp = findMinValueNode(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }

    return root;
}