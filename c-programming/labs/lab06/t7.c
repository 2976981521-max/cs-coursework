/****************************************************************************
 *                                                                          *
 * File    : main.c                                                         *
 *                                                                          *
 * Purpose : Console mode (command line) program.                           *
 *                                                                          *
 * History : Date      Reason                                               *
 *           00/00/00  Created                                              *
 *                                                                          *
 ****************************************************************************/

#include <stdio.h>

/****************************************************************************
 *                                                                          *
 * Function: main                                                           *
 *                                                                          *
 * Purpose : Main entry point.                                              *
 *                                                                          *
 * History : Date      Reason                                               *
 *           00/00/00  Created                                              *
 *                                                                          *
 ****************************************************************************/

int main(int argc, char *argv[])
{	int n,i,prime;
    printf("Input a positive integer: ");
	scanf("%d",&n);
	if(n>0){
		if(n==1)//1 is a special number that is not a prime
			printf("%d is not a prime.\n",n);
		else{
		for(i=2;i<n;i++){//use loop to test if it's a prime
			if(n%i==0)
				prime=1;
		}
	if(prime==1)//
		printf("%d is not a prime.\n",n);//can not only divided by 1 and itself
	else
		printf("%d is a prime.\n",n);//can only divided by itself and 1
		}
	}
	else
		printf("Warning! You should input a positive integer.\n");

    return 0;
}

