#include <stdio.h>
#include <stdlib.h>

struct bst {
    int data;
    struct bst *left, *right;
};

struct bst *CreateNode(int data);
struct bst *insert(struct bst *root, int data);
void inOrder(struct bst *root);
void preOrder(struct bst *root);
void postOrder(struct bst *root);
struct bst *findMinValueNode(struct bst *node);
struct bst *deleteNode(struct bst *root, int value);
struct bst *search(struct bst *root, int data);

int main() {
    struct bst *root = NULL;
    int choice, data;

    while (1) {
        printf("\nBinary Search Tree Operations:\n");
        printf("1. Insert an element\n");
        printf("2. Delete an element\n");
        printf("3. Search an element\n");
        printf("4. Display tree (Inorder Traversal)\n");
        printf("5. Display tree (Preorder Traversal)\n");
        printf("6. Display tree (Postorder Traversal)\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter the element to insert: ");
                scanf("%d", &data);
                root = insert(root, data);
                break;
            case 2:
                printf("Enter the element to delete: ");
                scanf("%d", &data);
                printf("%d deleted from the list.",data);
                root = deleteNode(root, data);
                break;
            case 3:
                printf("Enter the element to search: ");
                scanf("%d", &data);
                struct bst *result = search(root, data);
                if (result != NULL) {
                    printf("Element %d found in the tree.\n", data);
                } else {
                    printf("Element %d not found in the tree.\n", data);
                }
                break;
            case 4:
                printf("Inorder traversal of the tree: ");
                inOrder(root);
                printf("\n");
                break;
            case 5:
                printf("Preorder traversal of the tree: ");
                preOrder(root);
                printf("\n");
                break;
            case 6:
                printf("Postorder traversal of the tree: ");
                postOrder(root);
                printf("\n");
                break;
            case 7:
                exit(0);
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }
    return 0;
}

struct bst *CreateNode(int data) {
    struct bst *temp = (struct bst *)calloc(1, sizeof(struct bst));
    temp->data = data;
    temp->left = temp->right = NULL;
    return temp;
}

struct bst *insert(struct bst *root, int data) {
    if (root == NULL)
        return CreateNode(data);
    if (data < root->data)
        root->left = insert(root->left, data);
    else if (data > root->data)
        root->right = insert(root->right, data);
    return root;
}

void inOrder(struct bst *root) {
    if (root != NULL) {
        inOrder(root->left);
        printf("%d ", root->data);
        inOrder(root->right);
    }
}

void preOrder(struct bst *root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preOrder(root->left);
        preOrder(root->right);
    }
}

void postOrder(struct bst *root) {
    if (root != NULL) {
        postOrder(root->left);
        postOrder(root->right);
        printf("%d ", root->data);
    }
}

struct bst *findMinValueNode(struct bst *node) {
    struct bst *current = node;
    while (current && current->left != NULL)
        current = current->left;
    return current;
}

struct bst *deleteNode(struct bst *root, int value) {
    if (root == NULL)
        return root;

    if (value < root->data)
        root->left = deleteNode(root->left, value);
    else if (value > root->data)
        root->right = deleteNode(root->right, value);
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

struct bst *search(struct bst *root, int data) {
    if (root == NULL || root->data == data) {
        return root;
    }
    if (data < root->data) {
        return search(root->left, data);
    } else {
        return search(root->right, data);
    }
}
