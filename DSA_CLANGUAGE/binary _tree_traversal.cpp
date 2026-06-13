#include <stdio.h>
#include <stdlib.h>
struct Node{
	int data;
	struct Node *left;
	struct Node *right;
};

void preTravel(struct Node *ptr){
	if(ptr!=NULL){
		printf("%d ",ptr->data);
		preTravel(ptr->left);
		preTravel(ptr->right);
	}
}

void inTravel(struct Node *ptr){
	if(ptr!=NULL){
		preTravel(ptr->left);
		printf("%d ",ptr->data);
		preTravel(ptr->right);
	}
}

void postTravel(struct Node *ptr){
	if(ptr!=NULL){
		preTravel(ptr->left);
		preTravel(ptr->right);
		printf("%d ",ptr->data);
	}
}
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
	printf("Pretraverse: ");
	preTravel(root);
	printf("\n");
	printf("Intraverse: ");
	inTravel(root);
	printf("\n");
	printf("Posttraverse: ");
	postTravel(root);
	printf("\n");
	
}
