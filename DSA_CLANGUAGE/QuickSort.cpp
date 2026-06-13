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
	while(i<=high && j>=low){
		if(pivot>=a[i]){
			i++;
		}
		if(pivot<a[j]){
			j--;
		}
		if(pivot<a[i] && pivot>=a[j] && i<j){
			temp=a[i];
			a[i]=a[j];
			a[j]=temp;
			i++;
			j--;
		}
		if(j<=i){  
			break;
		}
		
	}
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
	int arr[]={12,21,1,33,2,88,5,9,2};
	int n=9;
	printArray(arr,n); //before sorting
	QuickSort(arr,0,n-1);
	printArray(arr,n); //after sorting
}
