/*
=============================================
 Name: t4.c
 Author: 
 Version:
 Copyright: Your copyright notice
 Description: 
 ============================================= */
#include<stdio.h>
void find(int arr[], int n, int *max, int *min){
	int i, j;
	*max = arr[0];
	*min = arr[0]; // initialize
	for (i = 0; i < n; i++){
		if (*max < arr[i])
			*max = arr[i]; // change the value of *max
	}
	for (j = 0; j < n; j++){
		if (*min > arr[j])
			*min = arr[j]; // change the value of *min
	}
}

int main(){
	int num;
	int max, min;

	scanf("%d", &num);
	int arr[num];

	for (int i = 0; i < num; i++){
		scanf("%d", &arr[i]);
	}
	find(arr, num, &max, &min); // pass address into sub-function
	printf("Max: %d, Min: %d\n", max, min);
	return 0;
}

