/*
=============================================
 Name: t4.c
 Author: 
 Version:
 Copyright: Your copyright notice
 Description: 
 ============================================= */
#include<stdio.h>
int main(){
	int a,c;
	char b;
    printf("Input: ");
	scanf("%d",&a);
	c = (a-5)%7; //test whether the result of the calculation is a integer or not

	if(((a>=460&&a<=635) || (a>=684&&a<=859)) && c==0){ //test whether the result is in the range of English letter in ASCII code
		b = (a-5)/7; //b is actually a integer that can be calculated
		printf("Output:%c\n",b);
	}

	else{ //the result is a float or not in the range
		printf("Cannot convert to a letter\n");
	}
    return 0;
}

