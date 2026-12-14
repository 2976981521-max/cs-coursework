#include <stdio.h>
int main()
{
    int count = 0;
    char s[50];
    printf("Input the string:\n");
    fgets(s, 50, stdin);
    int i = 0;
    while (s[i] != '\0')
    {
        if (s[i] == ' ' || s[i] == '\n' || s[i] == '\t')
        {

            if (s[i + 1] != '\0' && !(s[i + 1] == ' ' || s[i + 1] == '\n' || s[i + 1] == '\t'))
            {
                count++;
            }
        }
        i++;
    }

    int wordNum;
    if (s[0] == '\0' || s[0] == ' ' || s[0] == '\n' || s[0] == '\t')
    {
        wordNum = count;
    }
    else
    {
        wordNum = count + 1;
    }

    printf("The No. of words in the given string is: %d\n", wordNum);
    return 0;
}
