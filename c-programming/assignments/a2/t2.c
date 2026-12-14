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
{	int a,b;
    printf("Input: ");
	scanf("%d",&a);
	printf("Output:\n");
	for(;a!=1;){//if a=1, break the loop
		if(a%2==0){//when a is an even number
			b=a/2;
			printf("%d/2=%d\n",a,b);
			a=a/2;//re-assign a
		}
		else{//when a is an odd number
			b=a*3+1;
			printf("3*%d+1=%d\n",a,b);
			a=a*3+1;
		}
	}
	return 0;
}
