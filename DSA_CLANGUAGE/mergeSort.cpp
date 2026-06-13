#include <stdio.h>

void printArray(int *a,int n){
	for(int i=0;i<n;i++){
		printf("%d ",a[i]);
	}
	printf("\n\n");
}

void merge(int *a,int low,int mid,int high){
	int i,j,k;
	i=k=low;
	j=mid+1;
	int b[high+1];
	while(i<=mid && j<=high){
			if(a[i]<a[j]){
			b[k]=a[i];
			i++;
			k++;
		}
		else{
			b[k]=a[j];
			j++;
			k++;
		}
		
	}
	
	while(i<=mid){
		b[k]=a[i];
		i++;
		k++;
	}
	
		while(j<=high){
		b[k]=a[j];
		j++;
		k++;
	}
	
	for(i=low;i<=high;i++){
		a[i]=b[i];
	}
}

	
void mergeSort(int *a,int low,int high){

	if(high>low){
	int mid=(high+low)/2;
	mergeSort(a,low,mid);
	mergeSort(a,mid+1,high);
	merge(a,low,mid,high);
	
}

}


int main(){
	int arr[]={12,21,33,2,5,9,2};
	int n=7;
	printArray(arr,n); //before sorting
	mergeSort(arr,0,n-1);
	printArray(arr,n); //after sorting
}
