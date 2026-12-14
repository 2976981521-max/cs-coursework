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

int main()
{
    int i;
    char ch;
    float j; //声明变量
    scanf("%d%f %c",&i,&j,&ch);
    printf("%d is the ASCII code of '%c'.\n",ch,ch);
    printf("The value of i is %d.\n", i);
    printf("The value of j is %0.1f.\n", j); //浮点数保留一位小数
    return 0;
}


