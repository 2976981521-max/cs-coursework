#include <stdio.h>
int main()
{
    long long n;
    int res = 0, i;
    printf("Enter any natural number: ");
    scanf("%lld", &n);
    for (; n > 10; n = n / 10)
    {
        i = n % 10;
        res += i;
    }
    res += n;
    printf("Sum of digits = %d\n", res);
    return 0;
}