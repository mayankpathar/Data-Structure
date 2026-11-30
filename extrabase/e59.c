// A valid number can be split up into these components (in order):
// A decimal number or an integer.
// (Optional) An 'e' or 'E', followed by an integer.
// A decimal number can be split up into these components (in order):
// (Optional) A sign character (either '+' or '-').
// One of the following formats:
// One or more digits, followed by a dot '.'.
// One or more digits, followed by a dot '.', followed by one or more digits.
// A dot '.', followed by one or more digits.
// An integer can be split up into these components (in order):
// (Optional) A sign character (either '+' or '-').
// One or more digits.
// For example, all the following are valid numbers: ["2", "0089", "-0.1", "+3.14", "4.", "-.9",
// "2e10", "-90E3", "3e+7", "+6e-1", "53.5e93", "-123.456e789"], while the following are not valid
// numbers: ["abc", "1a", "1e", "e3", "99e2.5", "--6", "-+3", "95a54e53"]. Given a string s, return
// true if s is a valid number

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char s[100];
    int i = 0, digit = 0, dot = 0, exp = 0, expDigit = 1;

    printf("Enter a string: ");
    scanf("%s", s);

    if (s[i] == '+' || s[i] == '-')
    {
        i++;
    }

    for (; s[i] != '\0'; i++)
    {
        if (isdigit(s[i]))
        {
            digit = 1;

            if (exp == 1)
            {
                expDigit = 1;
            }
        }
        else if (s[i] == '.')
        {
            if (dot == 1 || exp == 1)
            {
                break;
            }

            dot = 1;
        }
        else if (s[i] == 'e' || s[i] == 'E')
        {
            if (exp == 1 || digit == 0)
            {
                break;
            }

            exp = 1;
            expDigit = 0;

            if (s[i + 1] == '+' || s[i + 1] == '-')
            {
                i++;
            }
        }
        else
        {
            break;
        }
    }

    if (s[i] == '\0' && digit == 1 && expDigit == 1)
    {
        printf("True");
    }
    else
    {
        printf("False");
    }

    return 0;
}
