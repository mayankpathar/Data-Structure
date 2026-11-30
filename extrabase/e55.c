// Find a next lexicographical order string from a given string, if input is abc output is acb (2
// condition must be followed 1st the string must be greater than the inputted string and the
// outputted string must be the smallest string from all possible string.
// Suppose there another string possible from this is acb, bac, bca, etc., but smallest is acb )

#include <stdio.h>
#include <string.h>

int main()
{
    char str[100], temp;
    int i, j, len;

    printf("Enter a string: ");
    scanf("%99s", str);

    len = strlen(str);

    i = len - 2;

    while (i >= 0 && str[i] >= str[i + 1])
    {
        i--;
    }

    if (i < 0)
    {
        printf("Next permutation is not possible");
    }
    else
    {
        j = len - 1;

        while (str[j] <= str[i])
        {
            j--;
        }

        temp = str[i];
        str[i] = str[j];
        str[j] = temp;

        int left = i + 1;
        int right = len - 1;

        while (left < right)
        {
            temp = str[left];
            str[left] = str[right];
            str[right] = temp;

            left++;
            right--;
        }

        printf("Next lexicographical string: %s", str);
    }

    return 0;
}
