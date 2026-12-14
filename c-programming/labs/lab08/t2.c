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
int differenceASCIICode(char m,char n);
int main(int argc, char *argv[])
{	int diff;
	char m,n;
    printf("Please enter two characters: ");
	scanf("%c %c",&m,&n);
	diff=differenceASCIICode(m,n);//call the function
	printf("The difference between character '%c' and '%c' is %d.\n",m,n,diff);
    return 0;
}
int differenceASCIICode(char m,char n){//subfunction
	int difference;
	difference=m-n;//count the difference
	return difference;// meas assign diff=difference
}
