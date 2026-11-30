// Given a string that contains a special character together with alphabets (‘a’ to ‘z’ and ‘A’ to ‘Z’),
// reverse the string in a way that special characters are not affected.
// Input: a!!!b.c.d,e'f,ghi
// Output: i!!!h.g.f,e'd,cba
// Input: str = “Ab,c,de!$”
// Output: str = “ed,c,bA!$”

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char str[100];
    int i, j;
    char temp;

    printf("Enter a string: ");
    scanf("%s", str);

    i = 0;
    j = strlen(str) - 1;

    while (i < j)
    {
        if (!isalpha((unsigned char)str[i]))
        {
            i++;
        }
        else if (!isalpha((unsigned char)str[j]))
        {
            j--;
        }
        else
        {
            temp = str[i];
            str[i] = str[j];
            str[j] = temp;

            i++;
            j--;
        }
    }

    printf("Reversed string: %s", str);

    return 0;
}
