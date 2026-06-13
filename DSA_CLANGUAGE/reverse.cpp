#include <stdio.h>

int main(){
	char arr[10];
	char rev[10];
	printf("Enter your string:");
	scanf("%s",arr);
	printf("The stored string is %s\n",arr);
	int i=0;
	int j=5;
	while(arr[i]!='\0'){
		rev[j]=arr[i];
		i++;
		j--;
	}
//	rev[6]='\0';
 	printf("The reverse string is %s\n",rev);

}