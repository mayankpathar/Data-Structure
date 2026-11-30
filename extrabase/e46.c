// // 45 WAP to sort an Array using Selection sort.
//  46 WAP to sort an Array using Bucket sort.

#include <stdio.h>

int main()
{
    int n, bucket[100] = {0};

    printf("Enter array size: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter elements (0 to 99): ");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);

        if (a[i] < 0 || a[i] > 99)
        {
            printf("Invalid element");
            return 0;
        }

        bucket[a[i]]++;
    }

    printf("Sorted array: ");

    for (int i = 0; i < 100; i++)
    {
        if (bucket[i] > 0)
        {
            for (int j = 0; j < bucket[i]; j++)
            {
                printf("%d ", i);
            }
        }
    }

    return 0;
}
