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
#include <string.h>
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
{	int count=0,n;
	char word[21],End[]="End";
    printf("Please input some words: ");
	for(;;){
		scanf("%s",word);//stop when encouter a space
		n=strcmp(word,End);
		if(n==0){
			break;//if word==End,break
		}
		else
			count++;//words counter
	}
	printf("There are totally %d words.\n",count);
    return 0;
}

