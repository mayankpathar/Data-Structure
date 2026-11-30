// Write a program that should decode the given pattern and print the resulting expanded string.
// Input: 2a3bc4dE5F2G7H
// Output: aabbbcddddEFFFFFGGHHHHHHH

#include <stdio.h>
#include <ctype.h>

int main()
{
    char str[1000];
    int i = 0, j, num;

    printf("Enter pattern: ");
    scanf("%s", str);

    while (str[i] != '\0')
    {
        num = 0;

        while (isdigit(str[i]))
        {
            num = num * 10 + (str[i] - '0');
            i++;
        }

        if (str[i] != '\0')
        {
            for (j = 0; j < num; j++)
            {
                printf("%c", str[i]);
            }

            i++;
        }
    }

    return 0;
}
