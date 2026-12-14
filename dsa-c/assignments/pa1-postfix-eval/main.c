#include "p1t2.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
	// test case
	char str1[] = {"9 1 3 * /"};
	char str2[] = {"2 10 + 9 6 - /"};
	printf("Result of str1:%d\n", postfixEval(str1));
	printf("Result of str2:%d\n", postfixEval(str2));
}
