// Given 2 sorted arrays a[] and b[], each of size n, the task is to find the median of the array
// obtained after merging a[] and b[].
// Input: a[] = [1, 12, 15, 26, 38], b[] = [2, 13, 17, 30, 45]
// Output: 16
// Explanation: The middle two elements are 15 and 17,
// so median = (15 + 17)/2 = 16

#include <stdio.h>

int main()
{
    int n;

    printf("Enter array size: ");
    scanf("%d", &n);

    int a[n], b[n], c[2 * n];

    printf("Enter first sorted array:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter second sorted array:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &b[i]);
    }

    int i = 0, j = 0, k = 0;

    while (i < n && j < n)
    {
        if (a[i] < b[j])
        {
            c[k] = a[i];
            i++;
            k++;
        }
        else
        {
            c[k] = b[j];
            j++;
            k++;
        }
    }

    while (i < n)
    {
        c[k] = a[i];
        i++;
        k++;
    }

    while (j < n)
    {
        c[k] = b[j];
        j++;
        k++;
    }

    int total = 2 * n;
    float median;

    if (total % 2 == 0)
    {
        median = (c[total / 2 - 1] + c[total / 2]) / 2.0;
    }
    else
    {
        median = c[total / 2];
    }

    printf("Merged array: ");

    for (int i = 0; i < total; i++)
    {
        printf("%d ", c[i]);
    }

    printf("\nMedian = %.2f", median);

    return 0;
}
