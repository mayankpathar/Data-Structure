// You are given a 0-indexed array nums consisting of positive integers. You can choose two
// indices i and j, such that i != j, and the sum of digits of the number nums[i] is equal to that of
// nums[j].
// Return the maximum value of nums[i] + nums[j] that you can obtain over all possible indices
// i and j that satisfy the conditions.
// Input: nums = [18,43,36,13,7]
// Output: 54
// Explanation: The pairs (i, j) that satisfy the conditions are:
// - (0, 2), both numbers have a sum of digits equal to 9, and their sum is 18 + 36 = 54.
// - (1, 4), both numbers have a sum of digits equal to 7, and their sum is 43 + 7 = 50.
// So the maximum sum that we can obtain is 54.

#include <stdio.h>

int digitSum(int num)
{
    int sum = 0;

    while (num > 0)
    {
        sum = sum + num % 10;
        num = num / 10;
    }

    return sum;
}

int maximumSum(int nums[], int n)
{
    int max = -1;

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (digitSum(nums[i]) == digitSum(nums[j]))
            {
                int sum = nums[i] + nums[j];

                if (sum > max)
                {
                    max = sum;
                }
                else
                {
                    max = max;
                }
            }
            else
            {
                max = max;
            }
        }
    }

    return max;
}

int main()
{
    int n;

    printf("Enter array size: ");
    scanf("%d", &n);

    int nums[n];

    printf("Enter array elements: ");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    int result = maximumSum(nums, n);

    if (result != -1)
    {
        printf("Maximum sum: %d", result);
    }
    else
    {
        printf("No valid pair found");
    }

    return 0;
}
