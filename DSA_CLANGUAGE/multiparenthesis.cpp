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

char pop(struct stack*temp){
	if(isEmpty(temp)){
		printf("Stack underflow");
	}else{	
	char val=temp->arr[temp->top];
	temp->top--;
	return val;
}
}

int multiparenthesis(struct stack *temp,char exp[20]){
	int i=0;
	while(exp[i]!='\0'){
		if(exp[i]=='(' || exp[i]=='{' || exp[i]=='['){
		push(temp,exp[i]);
		}else if(exp[i]==')'){
			if( pop(temp)!='('){
				return 0;
			}
		}else if(exp[i]=='}'){
		if( pop(temp)!='{'){
				return 0;
			}
		}else if(exp[i]==']'){
			if( pop(temp)!='['){
				return 0;
			}
		}
		i++;
	}
	
	if(isEmpty(temp)){
		return 1;
	}else{
	return 0;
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
	
	if(multiparenthesis(sack,exp)==1){
		printf("The expression is valid");
	}else{
		printf("The expression is not valid");
	}
	
}