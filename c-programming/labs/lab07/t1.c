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
{	int a,i,j;
	int k,p;
	int s[5];

	i=0;
	while(i<=5){
	    printf("Please choose action(1: Push 2: Pop  0: Exit): ");
		scanf("%d",&a);


		if(a==1){//push part
			if(i==5){                    //++
				printf("Unsuccessful push operation: Stack is full\n");
				printf("----------------------\n");
				printf("| Stack: ");

				for(j=0;j<=i-1;j++){     //++
				printf("%d ",s[j]);
				}
				printf("\n----------------------\n");
				continue;
			}
			
			else{ //input push
			printf("Enter an integer to push: ");
			scanf("%d",&s[i]);
			printf("----------------------\n");
			printf("| Stack: ");

			for(p=0;p<=i;p++){
				printf("%d ",s[p]);
				}
			
			printf("\n----------------------\n");
				i++;//use i as a counter
			}
			
			continue;//back to while loop
			}
		
	
		
		else if(a==2){//pop part
			if(i==0){
				printf("Unsuccessful pop operation: Stack is empty\n");
				printf("----------------------\n");
				printf("| Stack: \n");
				printf("----------------------\n");
			}
	

			else{
			printf("Popped: %d\n",s[i-1]);
			printf("----------------------\n");
			printf("| Stack: ");

			for(k=0;k<=i-2;k++){
				printf("%d ",s[k]);
			}
			
				printf("\n----------------------\n");
				i--;

			}
			
		}

		else{
			printf("Exiting the program\n");//whnen input 0
			return 0;
		}
	}


	

    return 0;
}

