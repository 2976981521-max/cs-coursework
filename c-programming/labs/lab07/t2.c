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
{	int arr[50];
	int b,a;
	int i,j;
    printf("Please input a sequence of integers (end with -1): ");
	 for(i = 0; i < 50; i++) {
        scanf("%d", &a);
        if(a == -1) {//-1 is not in the array
            break;
        }
        arr[i] = a;
    }

   
    if(i == 0){//if i=0,then the input has only -1
        printf("Array is empty.\n");
        return 0;
    }


	printf("Enter the number you want to search: ");
	scanf("%d",&b);
	for(j=0;j<i;j++){//use loop to check if there exists the element to find
		if(arr[j]==b){
			printf("The index of %d in the array is %d.\n",b,j);
			return 0;
		}
	}
	printf("%d Not found.\n",b);


    return 0;
}

