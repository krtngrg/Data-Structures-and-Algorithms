#include <stdio.h>
#include <stdlib.h>
struct stack{
	int size;
	int top;
	char *arr;
};

int isFull(struct stack* temp){
	if(temp->top==temp->size-1){
		return 1;
	}else{
		return 0;
	}
}

int isEmpty(struct stack* temp){
	if(temp->top==-1){
		return 1;
	}else{
		return 0;
	}
}

void push(struct stack*temp,char k){
	if(isFull(temp)){
		printf("Stack overflow");
	}else{	
	temp->top++;
	temp->arr[temp->top]=k;
}
}

void pop(struct stack*temp){
	if(isEmpty(temp)){
		printf("Stack underflow");
	}else{	
	temp->top--;
}
}

int main(){
	char exp[20];
	printf("Enter any expression:");
	scanf("%s",exp);
	
	struct stack *sack=(struct stack*)malloc(sizeof(struct stack));
	sack->size=10;
	sack->top=-1;
	sack->arr = (char*)malloc(sack->size*sizeof(char));
	int i=0;
	while(exp[i]!='\0'){
		if(exp[i]=='('){
			push(sack,'(');
		}else if(exp[i]==')'){
			pop(sack);
		}
		i++;
	}
	
	if(isEmpty(sack)){
		printf("Expression is valid");
	}else{
	
	printf("Expression is not valid");
}
}