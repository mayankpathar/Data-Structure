// WAP to check weather number is present in array or not (using recursion only) and the
// function’s syntax is given below
// Int isInArray(int a[],int m);
// Where int a[] is Array of integer and m is element to be searched
#include <stdio.h>

int isInArray(int a[], int m, int n)
{
    if (n == 0)
        return 0;

    if (a[n - 1] == m)
        return 1;

    return isInArray(a, m, n - 1);
}

int main()
{
    int n, m;

    printf("Enter array size: ");
    scanf("%d", &n);

    int a[n];

    for (int i = 0; i < n; i++)
    {
        printf("Enter element: ");
        scanf("%d", &a[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &m);

    if (isInArray(a, m, n))
        printf("Element is present in array");
    else
        printf("Element is not present in array");

    return 0;
}