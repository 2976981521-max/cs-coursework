
/*
=============================================
 Name: t2.c
 Author: 
 Version:
 Copyright: Your copyright notice
 Description: 
 ============================================= */
#include<stdio.h>
#include <stdlib.h>
int main(){
	int n,*arr;
	printf("Input the number of the data: ");
	scanf("%d",&n);
	if(n<=0){
		printf("Warning! You should input a positive integer!\n");
		return 0;
	}
	arr=(int*)malloc(n*sizeof(int));

	if(arr == NULL) //Memory is not allocated successfully
	return 0;

	printf("Input %d integer numbers: ",n);
	for(int i=0;i<n;i++){
	scanf("%d",arr+i);
	}
printf("Numbers in reverse order are: ");
    for (int j = n - 1; j >= 0; j--) {
        printf("%d", *(arr + j));
        if (j > 0) {
            printf(" "); //not the last element
        }
    }
    printf(" \n"); // the lat element , print \n

    free(arr);
    return 0;
}
