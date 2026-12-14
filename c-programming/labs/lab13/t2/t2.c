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
int fileCombine(char *destFileName, char *resFileName){
	FILE *fpres,*fpdest;
	char str[100];
	fpres=fopen(resFileName,"r");//a
	fpdest=fopen(destFileName,"a");//b use append
	if(fpres==NULL||fpdest==NULL)//check if it canbe opened
		return 0;
	else{
		while(fgets(str,100,fpres)!=NULL){//copy and append
			fputs(str,fpdest);
		}
	fclose(fpdest);
	fclose(fpres);
			
		return 1;
	}
}

int main()
{
    char fileName1[20], fileName2[20];
    int flag;
    strcpy(fileName1, "a.txt");
    strcpy(fileName2, "b.txt");
    flag = fileCombine(fileName2, fileName1);
    if (flag == 1)
        printf("Success");
    else 
        printf ("Failure");
    return 0;
}

