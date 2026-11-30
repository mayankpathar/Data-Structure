
// 47 WAP to sort an Array using Radix sort.

#include <stdio.h>

int getMax(int a[], int n)
{
    int max = a[0];

    for (int i = 1; i < n; i++)
    {
        if (a[i] > max)
        {
            max = a[i];
        }
    }

    return max;
}

void countingSort(int a[], int n, int exp)
{
    int output[n], count[10] = {0};

    for (int i = 0; i < n; i++)
    {
        count[(a[i] / exp) % 10]++;
    }

    for (int i = 1; i < 10; i++)
    {
        count[i] += count[i - 1];
    }

    for (int i = n - 1; i >= 0; i--)
    {
        int digit = (a[i] / exp) % 10;
        output[count[digit] - 1] = a[i];
        count[digit]--;
    }

    for (int i = 0; i < n; i++)
    {
        a[i] = output[i];
    }
}

int main()
{
    int n;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid size");
        return 0;
    }

    int a[n];

    printf("Enter non-negative elements: ");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);

        if (a[i] < 0)
        {
            printf("Negative numbers not allowed");
            return 0;
        }
    }

    int max = getMax(a, n);

    for (int exp = 1; max / exp > 0; exp *= 10)
    {
        countingSort(a, n, exp);

        if (exp > max / 10)
        {
            break;
        }
    }

    printf("Sorted array: ");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
