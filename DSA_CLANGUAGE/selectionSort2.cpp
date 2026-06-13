#include <stdio.h>

void printArray(int *a,int n){
	for(int i=0;i<n;i++){
		printf("%d ",a[i]);
	}
	printf("\n\n");
}

void selectionSort(int *a,int n){
 
	int temp,minIndex;
	for(int i=0;i<n;i++){
		printf("Pass %d ",i+1);
		minIndex=i;
		for(int j=i;j<n;j++){
			if(a[minIndex]>a[j]){
				minIndex=j;
			}
		}
			temp=a[i];
			a[i]=a[minIndex];
			a[minIndex]=temp;
		
	}
		printf("\n");
}

int main(){
	int arr[]={12,21,33,2,5,9,2};
	int n=7;
	printArray(arr,n); //before sorting
	selectionSort(arr,n);
	printArray(arr,n); //after sorting
}
