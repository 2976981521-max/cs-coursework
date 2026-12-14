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
#include "digit.h"
int main(int argc,char *argv[])
{	char a;
	int b;
    printf("Enter a character: ");
	scanf("%c",&a);//input a char
	b=isDigitChar(a);//call the function
	printf("%d\n",b);//output 1 or 0
    return 0;//3rd
}

