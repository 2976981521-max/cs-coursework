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
{	char str1[50],str2[50];
	int i=0,j=0,p,q=0;
    printf("Input 2 strings: ");
	scanf("%s%s",str1,str2);//use scanf to input string, stop when encouter a space
	while(str1[i]!='\0')
		i++;
	while(str2[j]!='\0')
		j++;//calculate the length of string
	for(p=0;p<i;){
		if(str1[p]==str2[q]){
			if(q<j){
				q++;
				p++;
			}
		}
		else{
			p=p-q+1;//go back to the original position
			q=0;
		}
		if(q==j)//when str2 is fully checked
			break;
	}
	if(q==j){
		printf("str1 contains str2 at position %d\n",p-q);
	}
	else{
		printf("str1 does not contain str2\n");
	}

    return 0;
}

