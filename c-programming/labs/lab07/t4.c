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
{	int n,i,j;
	int x,y;
	int temp;
	int p,q;
    printf("Input the size of the array: ");
	scanf("%d",&n);
	if(n<=0){
		printf("Warning! Array size should be positive.\n");
	}
	else{
	int array[n];


	printf("Input %d integers of the array: ",n);//use for loop to read the input n times
	for(i=0;i<=n-1;i++){
		scanf("%d",&array[i]);
	}


	printf("The original array is: ");//use loop to output the array elements n times
	for(j=0;j<=n-1;j++){
		printf("%d ",array[j]);
	}


	for(y=0;y<=n-2;y++){//exchange the order of array elements,the smaller to the front
		for(x=y+1;x<=n-1;x++){
			if(array[y]>array[x]){
				temp=array[x];
				array[x]=array[y];
				array[y]=temp;
			}
		}
	}

	printf("\n");
	printf("After sorting, the array in ascending order is: ");
	for(p=0;p<=n-1;p++){
		printf("%d ",array[p]);
	}


	printf("\nAfter sorting, the array in descending order is: ");
	for(p=0;p<=n-1;p++){
		printf("%d ",array[n-1-p]);//only change the output order
	}
	printf("\n");

	}
	

    return 0;
	

}

