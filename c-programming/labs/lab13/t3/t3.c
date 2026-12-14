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
{	FILE *fpbin;
	float a,b;
	fpbin=fopen("sample.bin","rb");
	fseek(fpbin,4*sizeof(float),SEEK_SET);//move to the beginning of 5th
	fread(&a,sizeof(float),1,fpbin);//current at the beginning of 6th
	fseek(fpbin,1*sizeof(float),SEEK_CUR);//move the cursor 1 bytes 
	fread(&b,sizeof(float),1,fpbin);
	fclose(fpbin);
    printf("num1 is %f\n",a);
	printf("num2 is %f\n",b);
    return 0;
}

