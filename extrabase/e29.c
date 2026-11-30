// Implement a following pattern
// * * * * * * *
//   *       *  
//     *   *    
//       *      
//     *   *    
//   *       *  
// * * * * * * *
#include <stdio.h>

int main()
{
    int n = 7;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < 13; j++)
        {
            if (i == 0 || i == n - 1)
            {
                if (j % 2 == 0)
                    printf("*");
                else
                    printf(" ");
            }
            else if (j == (i <= 3 ? 2 * i : 2 * (n - 1 - i)) ||
                     j == 12 - (i <= 3 ? 2 * i : 2 * (n - 1 - i)))
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
