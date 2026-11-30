// Given an array of strings strs, group the anagrams together. You can return the answer in
// any order.
// Input: strs = ["eat","tea","tan","ate","nat","bat"]
// Output: [["bat"],["nat","tan"],["ate","eat","tea"]]

#include <stdio.h>
#include <string.h>

int main()
{
    char strs[100][100];
    char temp[100], sorted[100][100];
    int n, i, j, k, l, flag;
    int visited[100] = {0};

    printf("Enter number of strings: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter string: ");
        scanf("%s", strs[i]);

        strcpy(sorted[i], strs[i]);

        for (j = 0; j < strlen(sorted[i]) - 1; j++)
        {
            for (k = 0; k < strlen(sorted[i]) - j - 1; k++)
            {
                if (sorted[i][k] > sorted[i][k + 1])
                {
                    temp[0] = sorted[i][k];
                    sorted[i][k] = sorted[i][k + 1];
                    sorted[i][k + 1] = temp[0];
                }
            }
        }
    }

    printf("\nGrouped Anagrams:\n");

    for (i = 0; i < n; i++)
    {
        if (visited[i] == 0)
        {
            printf("[ ");

            for (j = i; j < n; j++)
            {
                flag = 1;

                if (visited[j] == 0)
                {
                    if (strcmp(sorted[i], sorted[j]) == 0)
                    {
                        printf("%s ", strs[j]);
                        visited[j] = 1;
                    }
                }
            }

            printf("]\n");
        }
    }

    return 0;
}
