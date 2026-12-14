/*
=============================================
 Name: t1.c
 Author: 
 Version:
 Copyright: Your copyright notice
 Description: 
 ============================================= */
#include<stdio.h>
int main(){
	char a;
	scanf("%c",&a); //input a character
	if(a>=48 && a<=57){ //the correspond ASCII code of 0~9 digit
		printf("It is a digit!\n");

	}
	else if((a>=65 && a<=90) || (a>=97 && a<=122)){ //the correspond ASCII code of English letter
		printf("It is an English letter!\n");
	}
	else{
		printf("It is other character!\n"); //neither English letter nor digit
	}
    return 0;
}

