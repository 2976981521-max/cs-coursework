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
{	int n, sum_even, sum_odd, diff;
	int i;
	sum_even=0;
	sum_odd=0;//initialize the sum

	printf("Input an integer: ");
	scanf("%d",&n);

	if(n>0){// n must be a positive integer
		for(i=1;i<=n;i++){
			if(i%2 == 0){//when i is an even number,add to sum_even
				sum_even = i+sum_even;
				continue;//return to the for loop
			}
			sum_odd = i+sum_odd;//when i is an odd number,add to sum_odd
		}
	diff = sum_even - sum_odd;//calculate diffence
    printf("sum_even is %d, sum_odd is %d, diff is %d.\n",sum_even,sum_odd,diff);
	}

	else//when n<=0,invalid
		printf("Warning! You should input a positive integer.\n");
	
    return 0;
}

