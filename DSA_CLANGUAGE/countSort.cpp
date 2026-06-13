#include <stdio.h>   //own algorithm
#include <stdlib.h>


void printArray(int *a,int n){
	for(int i=0;i<n;i++){
		printf("%d ",a[i]);
	}
	printf("\n\n");
}


	
void countSort(int *a,int n){

int temp,i,j;
int max=a[0];
for(i=0;i<n;i++){
	if(max<a[i]){
		max=a[i];
	}
}
 
 
 int *count=(int*)calloc((max+1),sizeof(int));
//int *count=(int*)malloc((max+1)*sizeof(int));
//	for(i=0;i<=max;i++){
//	count[i]=0;
//	}

	for(i=0;i<n;i++){
		for(j=0;j<=max;j++){
		if(a[i]==j){
			count[j]++;
			break;
		}
	}
	}

//	for(i=0;i<n;i++){
//		count[a[i]]=count[a[i]]+1;
//	}
//	
	i=0;
		for(j=0;j<=max;j++){
		while(count[j]>0){
			a[i]=j;
			i++;
			count[j]--;
		}
	}
	}



int main(){
	int arr[]={12,21,33,2,5,9,2};
	int n=7;
	printArray(arr,n); //before sorting
	countSort(arr,n);
	printArray(arr,n); //after sorting
}
