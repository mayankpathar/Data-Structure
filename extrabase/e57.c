// Write a program that recognize strings that contains a pattern wcwR (where w={a,b} and wR
// means reverse of string w)

#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    int i, len, flag = 1;

    printf("Enter a string: ");
    scanf("%s", str);

    len = strlen(str);

    if (len % 2 == 0)
    {
        flag = 0;
    }
    else
    {
        int mid = len / 2;

        if (str[mid] != 'c')
        {
            flag = 0;
        }
        else
        {
            for (i = 0; i < mid; i++)
            {
                if ((str[i] != 'a' && str[i] != 'b') ||
                    str[i] != str[len - i - 1])
                {
                    flag = 0;
                    break;
                }
            }
        }
    }

    if (flag == 1)
    {
        printf("String Accepted");
    }
    else
    {
        printf("String Rejected");
    }

    return 0;
}
