/*
=============================================
 Name: t2.c
 Author: 
 Version:
 Copyright: Your copyright notice
 Description: 
 ============================================= */
#include<stdio.h>
int main(){
	int a,b,c,n;
	scanf("%d",&a);//input a positive integer
	b = a/10;//calculate units digit,the float implicit converse to integer
	c = a-(10*b);//calculate tens digit
	n = b+(c*10);//calculate final result
	printf("reversed number:%d\n",n);
    return 0;
}

