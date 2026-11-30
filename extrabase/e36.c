// You are given an integer num. Rearrange the digits of num such that its value is minimized
// and it does not contain any leading zeros.
// Return the rearranged number with minimal value.
// Note that the sign of the number does not change after rearranging the digits.
// Input: num = 310
// Output: 103
// Explanation: The possible arrangements for the digits of 310 are 013, 031, 103, 130, 301,
// 310.
// The arrangement with the smallest value that does not contain any leading zeros is 103.

#include <stdio.h>

int main()
{
    int num, digit[20], n = 0, temp;

    printf("Enter number: ");
    scanf("%d", &num);

    int sign = 1;

    if (num < 0)
    {
        sign = -1;
        num = -num;
    }

    while (num > 0)
    {
        digit[n] = num % 10;
        n++;
        num = num / 10;
    }

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (digit[j] > digit[j + 1])
            {
                temp = digit[j];
                digit[j] = digit[j + 1];
                digit[j + 1] = temp;
            }
        }
    }

    if (n > 1 && digit[0] == 0)
    {
        for (int i = 1; i < n; i++)
        {
            if (digit[i] != 0)
            {
                temp = digit[0];
                digit[0] = digit[i];
                digit[i] = temp;
                break;
            }
        }
    }

    printf("Minimum number: ");

    if (sign == -1)
    {
        printf("-");
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d", digit[i]);
    }

    return 0;
}
