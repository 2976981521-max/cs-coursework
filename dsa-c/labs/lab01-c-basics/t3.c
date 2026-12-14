#include<stdio.h>
int main(){
    char s[50];
    printf("Input the string: ");
    scanf("%s",&s);
    printf("The character of the string are: ");
    for(int i=0;s[i]!='\0';i++){
        printf("%c ",s[i]);
    }
    printf("\n");
    return 0;
}