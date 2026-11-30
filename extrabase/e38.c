// Write a Function that returns either 1 or 0 based on following condition if the array is in
// ascending order and occurrence of that number at least 3 then it should return 1 otherwise
// it should return 0.
// e.g.
// if A=[1,1,1,2,2] it should return 0
// if A=[1,1,1,3,3,3,3] it should return 1
// if A=[2,2,2,1,1,1] it should return 0

#include <stdio.h>

int checkArray(int a[], int n)
{
    int count = 1;

    for (int i = 0; i < n - 1; i++)
    {
        if (a[i] > a[i + 1])
        {
            return 0;
        }
    }

    for (int i = 0; i < n - 1; i++)
    {
        if (a[i] == a[i + 1])
        {
            count++;
        }
        else
        {
            count = 1;
        }
        if (count >= 3)
        {
            return 1;
        }
    }

    return 0;
}

int main()
{
    int n;

    printf("Enter array size: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter array elements: ");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    if (checkArray(a, n))
    {
        printf("1");
    }
    else
    {
        printf("0");
    }
    return 0;
}
