#include<stdio.h>
#include<malloc.h>

struct node{
    int data;
    struct node* left;
    struct node* right;
};

struct node* createNode(int data){
    struct node *n; // creating a node pointer
    n = (struct node *) malloc(sizeof(struct node)); // Allocating memory in the heap
    n->data = data; // Setting the data
    n->left = NULL; // Setting the left and right children to NULL
    n->right = NULL; // Setting the left and right children to NULL
    return n; // Finally returning the created node
}

void preOrder(struct  node* root){
    if(root!=NULL){
        printf("%d ", root->data);
        preOrder(root->left);
        preOrder(root->right);
    }
}


void insert(struct node *root, int key){
   struct node *prev = NULL;
   while(root!=NULL){
       prev = root;
       if(key==root->data){
           printf("Cannot insert %d, already in BST", key);
           return;
       }
       else if(key<root->data){
           root = root->left;
       }
       else{
           root = root->right;
       }
   }
   struct node* newNode = createNode(key);
   if(key<prev->data){
       prev->left = newNode;
   }
   else{
       prev->right = newNode;
   }

}

int main(){
     
	struct node *root=createNode(7);
	struct node *child1=createNode(2);
	struct node *child2=createNode(23);
	root->left=child1;
	root->right=child2;
	int n=7;
	
	preOrder(root);
	printf("\n");
	insert(root,5);
	preOrder(root);
}
