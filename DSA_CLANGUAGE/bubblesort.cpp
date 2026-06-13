#include <stdio.h>

void printArray(int *a,int n){
	for(int i=0;i<n;i++){
		printf("%d ",a[i]);
	}
	printf("\n\n");
}

void bubbleSort(int *a,int n){
	int temp,sorted;
	for(int i=0;i<n-1;i++){
		printf("Pass %d ",i+1);
		sorted=1;
		for(int j=0;j<n-1-i;j++){
			if(a[j]>a[j+1]){
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
				sorted=0;
			}
		}
		if(sorted){
			printf("\n");
				return;
			}
	}

}
int main(){
	int arr[]={12,21,33,2,5,9,2};
	int n=7;
	printArray(arr,n); //before sorting
	bubbleSort(arr,n);
	printArray(arr,n); //after sorting
}