#include<stdio.h>
#include<string.h>
#define MAX 200
char* firstPalindrome(char input[][MAX], int row){
		char temp[200];
		for(int i=0;i<row;i++){
		strcpy(temp,input[i]);
		strrev(temp);	
		if(strcmp(temp,input[i])==0){
			return input[i];
		}
	
	}
	return NULL;
}
int main(){
	int row;
	printf("Enter the number of words that you want to enter: ");
	scanf("%d",&row);
	getchar();
	const int col=MAX;
	char input[row][col];
	printf("Enter the strings: ");
	for(int i=0;i<row;i++){
		gets(input[i]);
	}

	char* result=firstPalindrome(input, row);
	if(result!=NULL){
		printf("%s is the palindrome",result);
	}
	else
	printf("No word is palindrome");
	return 0;
}
