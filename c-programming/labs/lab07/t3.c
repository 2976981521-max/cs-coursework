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
{	int i,j,p;
	int n,m;
    printf("Input the total number of letters: ");
	scanf("%d",&n);

	if(n<=0){//check if it's positive
		printf("Warning! Total number should be a positive integer!\n");
	}


	else{
		int arr[n];
		char arr1[n+1];
		printf("Input %d ASCII codes: ",n);

		for(i=0;i<n;i++){//use loop to assign array
			scanf("%d",&arr[i]);
		}

		for(j=0;j<n;j++){//check if it's letter's ASCII code
			if((arr[j]>=65&&arr[j]<=90)||(arr[j]>=97&&arr[j]<=122)){
				continue;//cannot use break because all the elements should be checked
			}
			else{
				printf("Warning! Invalid ASCII code.\n");
				return 0;
			}

		}

		for(p=0;p<=n-1;p++){//converse int array to string array
			arr1[p]=arr[p];
		}
		arr1[n+1]='\0';//string array should have a \0,so string array's size +1
		printf("%s\n",arr1);
	}
		
    return 0;
}

