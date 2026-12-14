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
	struct Date{
		int m;
		int y;
		int d;
	};
struct Date findNextDay(struct Date d1){
	struct Date d2;
	int Maxday;
	d2.d=d1.d+1;

	if(d1.m==4||d1.m==6||d1.m==9||d1.m==11)
		Maxday=30;
	else if (d1.m == 2) {//leap year February
        if ((d1.y % 4 == 0 && d1.y % 100 != 0) || (d1.y % 400 == 0))
            Maxday = 29;
        else 
            Maxday = 28;
    }
	else
		Maxday=31;	
								
	if(d2.d>Maxday){
		d2.d=1;
		d2.m=d1.m+1;//end of the month
		d2.y=d1.y;
	
		if(d2.m==13){
			d2.m=1;
			d2.y=d1.y+1;//end of the year
			
		}
		return d2;
	}
	else{
		d2.d=d1.d+1;
		d2.m=d1.m;
		d2.y=d1.y;
		return d2;
	}
}


int main(int argc, char *argv[])
{	int Maxday;
	struct Date d1,d2;

    printf("Input a date by the order of month, day, year: ");
	scanf("%d%d%d",&d1.m,&d1.d,&d1.y);
	if(d1.y<1){
		printf("Warning! Year input should be positive.\n");
		return 0;
	}
	if(d1.m<1||d1.m>12){
		printf("Warning! Month input should be ranging in [1, 12].\n");
		return 0;
	}
	else{
	if(d1.m==4||d1.m==6||d1.m==9||d1.m==11)
		Maxday=30;
	else if (d1.m == 2) {//leap year February
        if ((d1.y % 4 == 0 && d1.y % 100 != 0) || (d1.y % 400 == 0))
            Maxday = 29;
        else 
            Maxday = 28;
    }
	else
		Maxday=31;
	}
	if(d1.d>Maxday||d1.d<1){
		printf("Warning! Date input is not real.\n");
		return 0;
	}
	d2=findNextDay(d1);
	printf("The next day of input date is %d/%d/%d.\n",d2.m,d2.d,d2.y);
	return 0;
}




