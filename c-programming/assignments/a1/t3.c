/*
=============================================
 Name: t3.c
 Author: 
 Version:
 Copyright: Your copyright notice
 Description: 
 ============================================= */
#include<stdio.h>
int main()
{	float a,b;
	int c;	
	printf("Please input amount in Euro:");
	scanf("%f",&a);//if the input is integer, it will be implicit conversed to float
	printf("Please choose the currency converting to (1: HK dollar, 2: RMB):");
	scanf("%d",&c);
	if(c == 1){
		b = a*8.1;
		printf("%.2f euro=%.2f HK dollar\n",a,b);//round to 2 decimals
	}
	else{ //when c == 2
		b = a*7.2;
		printf("%.2f euro=%.2f RMB\n",a,b);//round to 2 decimals
	}
    
    return 0;
}

