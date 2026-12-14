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
#include<string.h>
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
int fileCopy(char *destFileName, char *resFileName){
	char str[100];
	FILE *fpdest,*fpres;
	fpdest = fopen(resFileName, "w");//dest:a
	fpres = fopen(destFileName,"r");//res:b  b->a
	if(fpdest==NULL||fpres==NULL)
		return 0;//if empty return 0
	else{
		while(fgets(str,100,fpres)!=NULL)
			fputs(str,fpdest);
	}
	fclose(fpdest);
	fclose(fpres);
	return 1;//copy done return 1
}



int main()
{
    char fileName1[20], fileName2[20];
    int flag;
    strcpy(fileName1, "a.txt");
    strcpy(fileName2, "b.txt");
    flag = fileCopy(fileName2, fileName1);
    if (flag == 1) 
        printf("Success"); 
    else 
        printf ("Failure");
    return 0;
}
 
