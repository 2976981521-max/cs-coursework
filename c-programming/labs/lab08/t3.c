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
float exchange(float a[], int n);//function prototype
int main(){	
	float data[4] = {2.5, 1, 1.2, 5.2};
	int i;
	float max;
	max=exchange(data,4);//call the function

	printf("The biggest element in the array is %.2f\n",max);
	//the following sentence are to print out the array after the function call.

	for(i=0;i<=3;i++)
		printf("%.2f ",data[i]);
	printf("\n");
	return 0;
}       

                                 
float exchange(float a[],int n){
	int x,y;
	float max;
	for(y=0;y<n;y++){
		x=y+1;
		if(a[y]<a[x]){
				max=a[x];//max always equals to the bigger number,but did't change the sequence
				
			}
		}
	return max;
}
	




