#include <stdio.h>

void printArray(int *a,int n){
	for(int i=0;i<n;i++){
		printf("%d ",a[i]);
	}
	printf("\n\n");
}

int partition(int *a,int low,int high){
	int pivot=a[low];
	int i=low+1;
	int j=high;
	int temp;
	

do{
	while(pivot>=a[i]){
	i++;
	}
	
	while(pivot<a[j]){
	j--;
	}
	
	if(i<j){
	temp=a[i];
	a[i]=a[j];
	a[j]=temp;
		
	}
}while(i<j);

		temp=a[j];
		a[j]=a[low];
		a[low]=temp;
		return j;
	}
	
void QuickSort(int *a,int low,int high){

if(high>low){
int sortedIndex=partition(a,low,high);
QuickSort(a,low,sortedIndex-1);
QuickSort(a,sortedIndex+1,high);
}

}


int main(){
	int arr[]={12,21,33,2,5,9,2};
	int n=7;
	printArray(arr,n); //before sorting
	QuickSort(arr,0,n-1);
	printArray(arr,n); //after sorting
}
