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
int pop(struct node** ptr){
		struct node *n=(*ptr);
		(*ptr)=(*ptr)->nptr;
		int value=n->data;
		free(n);
		return value;
}
int main(){

	struct node *temp=(struct node *)malloc(sizeof(struct node));
	struct node *fnode=(struct node *)malloc(sizeof(struct node));
	printf("Enter 1 node value:");
	scanf("%d",&fnode->data);
	fnode->nptr=NULL;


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
			
			printf("popped value is %d",pop(&fnode));
			temp=fnode;
			printf("\nAfter pop operation:\n");
	while(temp!=NULL){
			printf("----------------------------------------------\n");
			printf("Node value=%d next=%d\nCurrent=%d\n",temp->data,temp->nptr,temp);
			printf("----------------------------------------------\n");
			temp=temp->nptr;
			}
			
		}
		

