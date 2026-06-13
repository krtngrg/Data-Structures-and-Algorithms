#include <stdio.h>
#include <stdlib.h>

struct node{
	int data;
	struct node* nptr;
};

struct node* push(struct node* ptr,int data){
		struct node *newnode=(struct node *)malloc(sizeof(struct node));
		newnode->data=data;
		newnode->nptr=ptr;
		return newnode;
}

int main(){
//	int n; 
//	printf("Enter how many node you want to build");
//	scanf("%d",&n);
	struct node *temp=(struct node *)malloc(sizeof(struct node));
		struct node *fnode=(struct node *)malloc(sizeof(struct node));
		printf("Enter 1 node value:");
		scanf("%d",&fnode->data);
		fnode->nptr=NULL;
//		temp=fnode;
//	for(int i=1;i<n;i++){
//		struct node *newnode=(struct node *)malloc(sizeof(struct node));
//		printf("Enter %d node value:",i+1);
//		scanf("%d",&newnode->data);
//		newnode->nptr=NULL;
//		temp->nptr=newnode;
//		temp=temp->nptr;
//		
//	}
	fnode=push(fnode,99);
	fnode=push(fnode,98);
	fnode=push(fnode,97);
	fnode=push(fnode,96);

	temp=fnode;
	
		while(temp!=NULL){
			printf("----------------------------------------------\n");
			printf("Node value=%d next=%d\nCurrent=%d\n",temp->data,temp->nptr,temp);
			printf("----------------------------------------------\n");
			temp=temp->nptr;
			}
			
		}
		

