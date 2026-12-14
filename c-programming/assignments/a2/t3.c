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
{	int p,d,i;
	int m;
	for(p=6;p<=1000;p++){//range from 6 to 1000
		m=0;//initialize m
		for(d=2;d<p;d++){
			i=p%d;
			if(i==0){//only add divisor
				m=m+d;
			}
		}

		if((m+1)==p){//test if it's a perfect number
			printf("%d = 1",p);
			for(d=2;d<p;d++){
				if(p%d==0){
					printf("+%d",d);//use loop to add divisors
				}
			}
			printf("\n");
		}
	}
    return 0;
}

