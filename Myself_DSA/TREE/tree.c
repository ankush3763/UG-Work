#include<stdio.h>
#include<stdlib.h>
struct node{
      int data;
      struct node *left;
      struct node *right;
};
struct node* createnode(int data){
      struct node *newnode=(struct node*)malloc(sizeof(struct node));
      newnode->data=data;
      newnode->left=newnode->right=NULL;
      return newnode;
}

struct node* insert(struct node* node,int data){
      if(node==NULL) return createnode(data);
      if(data< node->data) node->left=insert(node->left,data);
      else node->right=insert(node->right,data); 
}

struct node* deleteNode(struct node* root, int k)
{
	if (root == NULL)
		return root;
	if (root->data > k) {
		root->left = deleteNode(root->left, k);
		return root;
	}
	else if (root->data < k) {
		root->right = deleteNode(root->right, k);
		return root;
	}
	if (root->left == NULL) {
		struct node* temp = root->right;
		free(root);
		return temp;
	}
	else if (root->right == NULL) {
		struct node* temp = root->left;
		free(root);
		return temp;
	}

	else {

		struct node* succParent = root;

		struct node* succ = root->right;
		while (succ->left != NULL) {
			succParent = succ;
			succ = succ->left;
		}

		if (succParent != root)
			succParent->left = succ->right;
		else
			succParent->right = succ->right;

		root->data = succ->data;

		free(succ);
		return root;
	}
}
void inorderTraversal(struct node* root){
      if(root!=NULL){
            inorderTraversal(root->left);
            printf("%d ",root->data);
            inorderTraversal(root->right);
      }
}

int main(){
      struct node* root=createnode(1);
      insert(root,67);
      insert(root,6);
      insert(root,90);
      insert(root,87);
      insert(root,654);

      printf("Inorder Traversal:");
      inorderTraversal(root);
      printf("\n");
}