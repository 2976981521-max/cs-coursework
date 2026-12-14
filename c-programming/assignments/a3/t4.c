/*
=============================================
 Name: t4.c
 Author: 
 Version:
 Copyright: Your copyright notice
 Description: 
 ============================================= */
#include<stdio.h>
int Fibonacci(int i,int a0,int a1){
	if(i==0)
	return a0+a1;//base case
	return Fibonacci(i-1,a1,a0+a1);//recursive step
}

int main(){
	int a0,a1,i;
	int fib[18];
	printf("Input: ");
	scanf("%d%d",&a0,&a1);
	printf("%d %d ",a0,a1);
	for(i=0;i<18;i++){
		fib[i]=Fibonacci(i,a0,a1);
		if(i==17)//use loop to output 18 integers
			printf("%d\n",fib[i]);
		else
			printf("%d ",fib[i]);
	}

    return 0;
}

