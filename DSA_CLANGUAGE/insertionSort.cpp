#include <stdio.h>

void printArray(int *a,int n){
	for(int i=0;i<n;i++){
		printf("%d ",a[i]);
	}
	printf("\n\n");
}

void insertionSort(int *a,int n){
	int j,key;
	for(int i=1;i<=n-1;i++){
		printf("Pass %d ",i);
		j=i-1;
		key=a[i];
		while(a[j]>key && j>=0){
			a[j+1]=a[j];
			j--;
		}
		a[j+1]=key;
	}
		printf("\n");
}

int main(){
	int arr[]={12,21,33,2,5,9,2};
	int n=7;
	printArray(arr,n); //before sorting
	insertionSort(arr,n);
	printArray(arr,n); //after sorting
}