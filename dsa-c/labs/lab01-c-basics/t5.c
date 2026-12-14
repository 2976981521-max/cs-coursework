#include <stdio.h>
int fac(int n)
{
    if (n == 1)
        return 1;
    else
    {
        return n * fac(n - 1);
    }
}
int main()
{
    int n;
    printf("Input a number: ");
    scanf("%d", &n);
    int res = fac(n);
    printf("The Factorial of %d is: %d\n", n, res);
    return 0;
}