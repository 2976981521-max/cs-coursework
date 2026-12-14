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
#include <math.h>
#define LINE_LENGTH(x1,x2,y1,y2) sqrt((x1-x2)*(x1-x2) + (y1-y2)*(y1-y2))
//the fomula of the length of a line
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
{	double C,l1,l2,l3;
	
	struct Point{
		double x;
		double y;
	};
	struct Triangle{
		struct Point p1,p2,p3;
	};//nested structure
	struct Triangle t;
    printf("Enter the coordinates of the 1st point: ");
	scanf("%lf, %lf",&t.p1.x,&t.p1.y);
    printf("Enter the coordinates of the 2nd point: ");
	scanf("%lf, %lf",&t.p2.x,&t.p2.y);
	printf("Enter the coordinates of the 3rd point: ");
	scanf("%lf, %lf",&t.p3.x,&t.p3.y);
	l1=LINE_LENGTH(t.p1.x,t.p2.x,t.p1.y,t.p2.y);
	l2=LINE_LENGTH(t.p1.x,t.p3.x,t.p1.y,t.p3.y);
	l3=LINE_LENGTH(t.p2.x,t.p3.x,t.p2.y,t.p3.y);//calculate each line length
	C=l1+l2+l3;
	printf("the circumference of the triangle is %f.\n",C);
    return 0;
}

