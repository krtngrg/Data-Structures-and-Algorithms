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

void preTravel(struct Node *ptr){
	if(ptr!=NULL){
		printf("%d ",ptr->data);
		preTravel(ptr->left);
		preTravel(ptr->right);
	}
}

	void insert(struct Node* ptr,int key){				//iterative search				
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
	
	preTravel(root);
	printf("\n");
	insert(root,5);
	preTravel(root);
	printf("\n");
	insert(root,66);
	preTravel(root);

}
	
	
	
	
