/*
=============================================
 Name: t5.c
 Author: 
 Version:
 Copyright: Your copyright notice
 Description: 
 ============================================= */
#include<stdio.h>
int main(){
	struct Student{
		char name[20];
		char ID[10];
		int score;
	};
	struct Student stu;
	FILE *fp;
	int count=0;
	fp=fopen("stuScore.bin","rb");//open a binary file
	if (fp== NULL)
	return 0;
	while(fread(&stu,sizeof(struct Student),1,fp)==1){//use fread to get a structure from file
		printf("%s %s %d\n",stu.name,stu.ID,stu.score);
		count++;//counter used to count the student number
	}
	printf("Totolly there are %d students' records in this file",count);
	fclose(fp);
	return 0;
}

