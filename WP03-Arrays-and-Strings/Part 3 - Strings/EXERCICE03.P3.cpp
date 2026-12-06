#include <stdio.h>
#include <string.h>
int main (){
int size,j,i,test=1;
	printf("welcome to the Mirror (Palindrome) String program !\n");
	printf("Enter the size of the string :\n");
	scanf("%d",&size);
	char str[size+1];
	printf("Enter a string :\n");
	scanf("%s", str);
	j=strlen(str)-1;
	for (i=0;i<strlen(str)/2;i++){
	if (str[i] != str[j]){
			test =0;
	}
	j=j-1;
	}
	if (test==1) {
	        printf("The string is a Palindrome\n");
	
	}else {
	        printf("The string is not a Palindrome\n");
	}
	return 0;
}
