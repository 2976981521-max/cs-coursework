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
{	int m,n,i;
	int p=3;
	int q=5;
	printf("Input: ");
	scanf("%d",&n);
	if(n!=0){
		for(i=1;i<n;i++){//use loop to muitiply n times
		p=3*p;
		q=5*q;
	}
	}
	else{//special case,when n=0,3^0=5^0=1
		p=1;
		q=1;
	}
	m=p+q;//assign to final result
	printf("Output: %d\n",m);
    
    return 0;
}

