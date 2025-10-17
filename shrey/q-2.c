#include<stdio.h>
#include<string.h>

int main()
{
    char str[100];
    char a = '\0';
 
    printf("Enter any word : ");
    gets(str);

    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == str[i])
        {
            a = str[i];
            printf("%s",str[i]);
        }
        a = 0;
    }                                                                                                                                                                                                                                                                                                                                       
    return 0;
}