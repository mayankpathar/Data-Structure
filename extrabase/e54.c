// WAP to find whether string is palindrome or not

#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    int i, len, flag = 0;

    printf("Enter a string: ");
    scanf("%s", str);

    len = strlen(str);

    for (i = 0; i < len / 2; i++)
    {
        if (str[i] != str[len - i - 1])
        {
            flag = 1;
            break;
        }
        else
        {
            flag = 0;
        }
    }

    if (flag == 0)
    {
        printf("String is Palindrome");
    }
    else
    {
        printf("String is Not Palindrome");
    }

    return 0;
}
