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
#include <string.h>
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
{	int num,i,p,q;

	struct info{
		char name[20];
		int score;
		char major[10];
	};

    printf("Input the number of students: ");
	scanf("%d",&num);
	if(num<=0){
		printf("Warning! Student number should be positive.");
		return 0;
	}
	struct info student[num],temp;//declare 2 struct
	printf("Please input students' information:\n");
	for(i=0;i<num;i++){
		scanf("%s %d %s",student[i].name,&student[i].score,student[i].major);
		
	}

	for(p=0;p<num-1;p++){
		for(q=0;q<num-1-p;q++){//the 2 loop sequence method is important
		if(strcmp(student[q].name,student[q+1].name)>0){
				temp = student[q];
                student[q] = student[q+1];
                student[q+1] = temp;
			}//do struct exchange in acending order
		}
	}
			
	printf("The student list in ascending order by name is:\n");
	for(i=0;i<num;i++){
	printf("%s %d %s\n",student[i].name,student[i].score,student[i].major);
	}


    return 0;
}

