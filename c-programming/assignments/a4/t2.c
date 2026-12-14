/*
=============================================
 Name: t2.c
 Author: 
 Version:
 Copyright: Your copyright notice
 Description: 
 ============================================= */
#include<stdio.h>
#include<string.h>
int main(){
	char str[256],newstr[256];
	int i,j = 0,len;
	printf("Input: ");
	fgets(str,256,stdin);
	len = strlen(str);
	for(i = 0; str[i]!='\0'; i++){
		if(str[i]!=' '){
			newstr[j] = str[i];//two counters
			j++;
		}
	}
	newstr[j] = '\0';//add a '\0' at the end of new string
	printf("New string: %s",newstr);
	printf("Old str length: %d, new str length: %d\n",len-1,j-1);//the length should no include '\0'
	return 0;
}

