/*
=============================================
 Name: main.c
 Author: 
 Version:
 Copyright: Your copyright notice
 Description: 
 ============================================= */
#include<stdio.h>
#include "prime.h"
int main(){
	int i,n;
	for(i = 5;i<=100;i++){
		n=isPrime(i);//call the function
		if(n==1)//to decide whether it's a prime,check the return value
			printf("%d is a prime\n",i);//use loop to print
	}
	

	return 0;
}

