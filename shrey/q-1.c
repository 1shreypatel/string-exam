#include<stdio.h>
#include<string.h>

int main()
{
    char str[100],copy[100];
    int n = 0;

    printf("Enter name : ");
    gets(str);

    strcpy(copy,str);
    
    strrev(str);

    if (strcmp(str,copy)==0)
    {
        printf("the string is palindrome..... ");
    }
    else
    {
        printf("the string is not palindrome.... ");
    }

    return 0;
}