#include <stdio.h>
#include <math.h>
int binarysearch(int arr[],int size,int element){
	int low=0;
	int high=size-1;
	int count=2;
	if(arr[low]==element){
		return low;
	}else if(arr[high]==element){
		return high;
	}else{
			do{
		int mid=(low+high)/2;
		if(arr[mid]==element){
			return mid;
		}else if(arr[mid]<element){
			low=mid;
		}else{
			high=mid;
		}
		count--;
	}while(count!=0);
	}
	return -1;
}


int main(){
	int arr[]={11,22,33,44,55};
	int size=sizeof(arr)/sizeof(int);
	int searchelement = 112;
	int result=binarysearch(arr,size,searchelement);
	if(result==-1){
		printf("Element not found");
	}else{
		printf("Element %d found at index %d",searchelement,result);
	}
	
}