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
#include <math.h>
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
{	int n;
	float sqr,lg;
	float nlg;
    printf("Input a positive integer: ");
	scanf("%d",&n);
	sqr=sqrt(n);
	lg=log10(n);
	nlg=log(n);//use math.h function in the library
	if(n<=0){//when n is illegal
		printf("Warning! You should input a positive integer!\n");
		}
	else{//when input n is legal
		printf("The square root of %d = %f\n",n,sqr);
		printf("The Log10 of %d = %f\n",n,lg);
		printf("The natural log of %d = %f\n",n,nlg);
		}
    return 0;
}

