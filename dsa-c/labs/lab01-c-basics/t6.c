#include <stdio.h>
#include <string.h>
void reverseR(char *str, int start, int end)
{
    if (start >= end)
        return;
    else
    {
        char temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        reverseR(str, ++start, --end);
    }
}

int main()
{
    char s[50];
    printf("Please enter a string:");
    scanf("%s", s);
    int len = strlen(s);
    reverseR(s, 0, len - 1);
    printf("The reversed string is: %s\n", s);
    return 0;
}