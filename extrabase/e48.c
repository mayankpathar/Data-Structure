// 48 WAP to sort an Array using Counting sort

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, min, max;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid size");
        return 0;
    }

    int a[n];

    printf("Enter elements: ");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    min = max = a[0];

    for (int i = 1; i < n; i++)
    {
        if (a[i] < min)
        {
            min = a[i];
        }

        if (a[i] > max)
        {
            max = a[i];
        }
    }

    int range = max - min + 1;
    int count[range];

    for (int i = 0; i < range; i++)
    {
        count[i] = 0;
    }

    for (int i = 0; i < n; i++)
    {
        count[a[i] - min]++;
    }

    printf("Sorted array: ");

    for (int i = 0; i < range; i++)
    {
        if (count[i] > 0)
        {
            for (int j = 0; j < count[i]; j++)
            {
                printf("%d ", i + min);
            }
        }
    }

    return 0;
}
