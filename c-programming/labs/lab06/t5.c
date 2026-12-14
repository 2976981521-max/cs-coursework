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
{	int i;
	int n,m;
	m=9;
	for(n=0;n<=4;n++){//have 5 line in total
		for(i=0;i<m;i++){

		if(n%2==0)//the odd line,print *
			printf("*");
		
		else//the even line,print =
			printf("=");
		}
		m-=2;//each row's character decrease by 2
		printf("\n");//start 4 new line
	}
	return 0;
	}

