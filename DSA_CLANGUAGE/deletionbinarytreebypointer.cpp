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
	return ptr;
}

void inTravel(struct Node *ptr){
	if(ptr!=NULL){
		inTravel(ptr->left);
		printf("%d ",ptr->data);
		inTravel(ptr->right);
	}
}

struct Node* preDec(struct Node* root){
//	if(root->left==NULL){
//		return NULL;
//	}
//	if(root!=NULL){
		root=root->left;
		while(root->right!=NULL){
			root=root->right;
		}
		return root;
//	}
}

	void deleteNode(struct Node** ptr,int key){
		struct Node* temp;
 	if((*ptr)==NULL){
 		return;
	 }else if((*ptr)->left==NULL && (*ptr)->right==NULL){
	 	free(*ptr);
	 	return;
	 }else if(key<(*ptr)->data){
	 	temp=&((*ptr)->left);
	 	deleteNode(temp,key);
	 }else if(key>(*ptr)->data){
	 	temp=&((*ptr)->right);
	 	deleteNode(temp,key);
//	 	(*ptr)->right=deleteNode((*ptr)->right),key);
	 }else{
	 	struct Node* replacer=preDec((*ptr));
	 	(*ptr)->data=replacer->data;
	 	(*ptr)->left=deleteNode((*ptr)->left,replacer->data);
	 }

 }
	void insert(struct Node* ptr,int key){							
	struct Node* prev=NULL;
	if(ptr==NULL){
		printf("Empty tree");
		return;
	}
	while(ptr!=NULL){
		prev=ptr;
		if(key==ptr->data){
			printf("Duplicate data\n");
			return;
		}else if(key<ptr->data){
			ptr=ptr->left;
		} else if(key>ptr->data){
			ptr=ptr->right;
		}
	}
		struct Node* newNode = createNode(key);
		
		if(key<prev->data){
			prev->left=newNode;
		}else{
			prev->right=newNode;
		}

	
  }



int main(){
	struct Node *root=createNode(7);
	struct Node *child1=createNode(2);
	struct Node *child2=createNode(23);
	root->left=child1;
	root->right=child2;
	int n=7;
	
	inTravel(root);
	printf("\n");
	deleteNode(root,7);
	inTravel(root);


}
	
	
	
	
