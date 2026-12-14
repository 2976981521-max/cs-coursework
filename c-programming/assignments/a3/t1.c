/*
=============================================
 Name: t1.c
 Author: 
 Version:
 Copyright: Your copyright notice
 Description: 
 ============================================= */
#include<stdio.h>
int main(){
	int matrix[3][3];
	int i,j,sym;
	for(i=0;i<=2;i++){
		for(j=0;j<=2;j++){
			if((i+j)%2==0){
				matrix[i][j]=0;
			}
			else
				matrix[i][j]=1;
		}
	}
	for(i=0;i<=2;i++){
		for(j=0;j<=2;j++){
			if(matrix[i][j]==matrix[j][i])//decide whether the marix is symmetric
				sym=1;
			else
				sym=0;
			if(sym==0){//if it's not symmetric, end the program
				printf("no\n");
				return 0;
			}
		}
	}
	printf("yes\n");//else:the matrix is symmetric
    return 0;
}

