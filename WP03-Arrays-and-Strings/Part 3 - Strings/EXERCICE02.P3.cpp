#include <stdio.h>
#include <ctype.h>
#include <string.h>
int main (){
	int size,i;
	printf("welcome to the Convert a String to Uppercase program !\n");
	printf("Enter the size of the string :\n");
	scanf("%d",&size);
	char word[size+1];
    printf("Enter a string :\n");
	scanf("%s", word);
	for (i=0;i < strlen(word);i++){
	if(word[i]>='a' && word[i]<='z'){
	word[i]=toupper (word[i]);
	}
}
printf("the upper cases are :%s\n",word);
	return 0;
}

