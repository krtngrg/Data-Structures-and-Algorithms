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

struct Node* search(struct Node* ptr,int key){
	if(ptr==NULL){
		return 0;
	}
	if(ptr->data==key){
		return ptr;
	}
	if(ptr->data>key){
		return search(ptr->left,key);
	}
	if(ptr->data<key){
		return search(ptr->right,key);
	}
}
int main(){
	struct Node *root=createNode(7);
	struct Node *child1=createNode(2);
	struct Node *child2=createNode(23);
	root->left=child1;
	root->right=child2;
	int n=12;
	if(search(root,n)==0){
		printf("Element not found");
		
	}else{
		printf("Element %d is found at %d",search(root,n)->data,search(root,n));
	}
	
	
}