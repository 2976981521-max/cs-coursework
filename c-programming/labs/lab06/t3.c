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
{	char score;
	int unit,sum1,sum2;
	int i,product;
	float G;
	i=1;
	sum1=0;
	sum2=0;//initialize
    printf("Please input grade and units for each course (6 courses): ");
	while(i<=6){
		scanf(" %c %d",&score,&unit);

		if(unit!=1 && unit!=3){ //test if the unit is invalid
			printf("Warning! Invalid grade or unit.\n");
			return 0;
		}
		switch(score){//assign the correspond score
				case'A': score=4;
				break;
				case'B': score=3;
				break;
				case'C': score=2;
				break;
				case'D': score=1;
				break;
				case'F': score=0;
				break;
			default: 
			printf("Warning! Invalid grade or unit.\n");
			return 0;
		}
		i++;
		product = score*unit;
		sum1 = sum1+product;//the sum of points*units
		sum2 = sum2+unit;//the sum of units
	}

			G = (float)sum1/sum2;
			printf("The GPA for this semester is: %.2f\n",G);
    return 0;
}

