#include <stdio.h>
#include <stdlib.h>
struct Node{
	int data;
	struct Node *left;
	struct Node *right;
};

struct Node* createNode(int value){
	struct Node *ptr=(struct Node *)malloc(sizeof(struct Node *));
	ptr->data=value;
	ptr->left=NULL;
	ptr->right=NULL;
}

int main(){
	struct Node *root=createNode(11);
	struct Node *child1=createNode(7);
	struct Node *child2=createNode(23);
	root->left=child1;
	root->right=child2;
}