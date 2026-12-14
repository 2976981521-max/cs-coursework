/*
=============================================
 Name: t3.c
 Author: 
 Version:
 Copyright: Your copyright notice
 Description: 
 ============================================= */
#include<stdio.h>
int main(){
		int i, j, k, m;
	struct product{
		char manufacturer[20];
		char name[20];
		int price;
	};
	struct product list[50], temp;
	printf("Input:\n");
	for (i = 0; i < 50; i++){
		scanf("%s %s %d", list[i].manufacturer, list[i].name, &list[i].price);
		if ((list[i].price) == -1) // when encounter -1,break
			break;
	}
	printf("\nSorted list:\n");
	for (j = 0; j < i - 1; j++){
		for (k = 0; k < i - j - 1; k++){ // sort in ascending order
			if ((list[k].price) > (list[k + 1].price)){
				temp = list[k];
				list[k] = list[k + 1];
				list[k + 1] = temp;
			}
		}
	}
	for (m = 0; m < i; m++) // print out in ascending order
		printf("%s %s %d\n", list[m].manufacturer, list[m].name, list[m].price);

	return 0;
}



