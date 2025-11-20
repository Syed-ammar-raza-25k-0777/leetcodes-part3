#include<stdio.h>
#include<string.h>
char* reverseVowels(char* string){
	int size=strlen(string);
	int array[100],j=0,swap;
	for(int i=0;i<size-1;i++){
		if(string[i]=='a'||string[i]=='e'||string[i]=='i'||string[i]=='o'||string[i]=='u'||
		 string[i]=='A'||string[i]=='E'||string[i]=='I'||string[i]=='O'||string[i]=='U'){
			array[j]=i;
			j++;
		}
	}
	for(int i=0;i<j/2;i++){
		swap=string[array[i]];
		string[array[i]]=string[array[j-1-i]];
		string[array[j-1-i]]=swap;
		j--;
	}
	return string;
}
int main(){
	char string[100];
	printf("Enter a string to reverse its vowels: ");
	gets(string);
	printf("The string with reversed vowels is: ");
	puts(reverseVowels(string));	
	return 0;
}
