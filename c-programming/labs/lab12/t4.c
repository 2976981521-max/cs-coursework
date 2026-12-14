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
#include <stdio.h>
#include <stdlib.h>
int main(int argc, char *argv[])
{	int i,sum=0;//initialize
	for(i=1;i<=atoi(argv[2])-atoi(argv[1])+1;i++){//smaller than the second int
		if(i==1)
			sum=sum+atoi(argv[1]);//sum up
		else
			sum=sum+atoi(argv[1])+i-1;
	}
    printf("The sum is %d\n",sum);
}

