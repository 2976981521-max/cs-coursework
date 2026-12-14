/*
=============================================
 Name: t1.c
 Author: 
 Version:
 Copyright: Your copyright notice
 Description: 
 ============================================= */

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
{	char str[256];
	int i,count;
	fgets(str,256,stdin);//get string from keybboard
	for(i=0;i<256;i++){
		if(str[i]==' ')
			count++;
		if(str[i]=='\n')//encounter \n break the loop
			break;
	}
    printf("Output: %d\n",count+1);//a word follow last space
    return 0;
}

