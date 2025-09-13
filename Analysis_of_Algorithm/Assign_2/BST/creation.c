#include <stdio.h>
#include <stdlib.h>

struct bst
{
    int data;
    struct bst *left, *right;
};

struct bst *CreateNode(int data);
struct bst *insert(struct bst *root, int data);
void inOrder(struct bst *root);
void preOrder(struct bst *root);
void postOrder(struct bst *root);
int inOrder_to_list(struct bst *root, int n, int list[]);
void freeMemory(struct bst *root);

int main()
{
    struct bst *root = NULL;

    int data, n;
    printf("\nEnter the number of nodes you want to take in BST: ");
    scanf("%d", &n);

    printf("Enter the nodes: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &data);
        root = insert(root, data);
    }

    int list[n];
    printf("\nInOrder Traversal : ");
    inOrder(root);
    inOrder_to_list(root, 0, list);

    printf("\nPreOrder Traversal : ");
    preOrder(root);
    printf("\nPostOrder Traversal : ");
    postOrder(root);

    freeMemory(root);

    return 0;
}

struct bst *CreateNode(int data)
{
    struct bst *temp = (struct bst *)calloc(1, sizeof(struct bst));
    temp->data = data;
    temp->left = temp->right = NULL;
    return temp;
}

struct bst *insert(struct bst *root, int data)
{
    if (root == NULL)
        return CreateNode(data);
    if ((root->data) > data)
        root->left = insert(root->left, data);
    else
        root->right = insert(root->right, data);
    return root;
}

void inOrder(struct bst *root)
{
    if (root != NULL)
    {
        inOrder(root->left);
        printf("%d ", root->data);
        inOrder(root->right);
    }
}

void preOrder(struct bst *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preOrder(root->left);
        preOrder(root->right);
    }
}

void postOrder(struct bst *root)
{
    if (root != NULL)
    {
        postOrder(root->left);
        postOrder(root->right);
        printf("%d ", root->data);
    }
}

int inOrder_to_list(struct bst *root, int n, int list[])
{
    if (root != NULL)
    {
        inOrder_to_list(root->left, n, list);
        list[n] = root->data;
        n++
        inOrder_to_list(root->right, n, list);
    }
}

void freeMemory(struct bst *root)
{
    if (root != NULL)
    {
        freeMemory(root->left);
        freeMemory(root->right);
        free(root);
    }
}
