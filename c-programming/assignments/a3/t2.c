/*
=============================================
 Name: t2.c
 Author: 
 Version:
 Copyright: Your copyright notice
 Description: 
 ============================================= */
#include<stdio.h>
int main(){
	int arr[100],temp;
	int i,j,n,p,q;
	printf("Input: ");
	for(i=0;i<100;){
		scanf("%d",&n);
		if(n>0){
			arr[i]=n;
			i++;
		}
		else if(n==-1)//if input -1,break the loop
			break;
	}
	for(p=0;p<i-1;p++){//use bubble sort to acending order
		for(q=0;q<i-p-1;q++){
			if(arr[q]>arr[q+1]){
				temp=arr[q];
				arr[q]=arr[q+1];
				arr[q+1]=temp;
			}
		}
	}
	printf("Output:\n");
	for(j=0;j<i;j++){
		if(j==i-1)
			printf("%d\n",arr[j]);
		else
			printf("%d ",arr[j]);//the last element:start a new line
		}
    return 0;
}

