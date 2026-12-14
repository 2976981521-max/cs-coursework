/*
=============================================
 Name: t1.c
 Author: 
 Version:
 Copyright: Your copyright notice
 Description: 
 ============================================= */
#include <stdio.h>
#include <stdlib.h>
struct stuRec{
    char name[20];
    int id; 
    char gender;
};
int main()
{
    struct stuRec *p;
    p = (struct stuRec*)malloc(sizeof(struct stuRec));// dynamic allocation of struct
    if (p) {
        printf("please input name, id and gender\n");
        scanf("%s%d%*c%c", p->name, &p->id, &p->gender);// get info divided by space
        printf("name:%-10s,ID:%d,gender:%c\n", p->name,p->id,p->gender);
        free (p);
    }
    return 0;
}
// 1.get a student's name,id and gender and print it out
// 2.dynamically allocated
// 3.used to skip the space between id and gender
// 4.The space on the left of name was moved to the right
// 5.Because the memory should be released when it's not needed.
