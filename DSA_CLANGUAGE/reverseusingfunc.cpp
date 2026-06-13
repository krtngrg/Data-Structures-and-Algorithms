#include <stdio.h>
#include <stdlib.h>
#include <string.h>
 


char* reverse(char * infix){
	char *rev=(char*)malloc((strlen(infix))*sizeof(char));
    int i=0;
	int j=strlen(infix)-1;
	while(infix[i]!='\0'){
		rev[j]=infix[i];
		i++;
		j--;
	}
	rev[strlen(infix)]='\0';
	return rev;
}
int main()
{
    char * infix = "D C + B + A+";
	printf("reverse is %s\n",reverse(infix));
    return 0;
}