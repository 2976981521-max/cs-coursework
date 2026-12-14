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
{	int i,j,row;
	for(row=1;row<=5;row++){//start a new line 5 times

		for(i=1;i<=5-row;i++){//space=5-row
		printf(" ");
		}

		for(j=1;j<=(2*row-1);j++){//number of *=2*row-1
		printf("*");
		}
			printf("\n");
		}
	

		
    return 0;
}

