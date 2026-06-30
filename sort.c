#include <stdio.h>

int main()
{
    int n, i, j;
    scanf("%d", &n);

    int arr[n];
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int found = 0;

    for (int k = 2; k < n; k++)
    {
        for (i = 0; i < k; i++)
        {
            for (j = i + 1; j < k; j++)
            {
                if (arr[i] + arr[j] == arr[k])
                {
                    printf("%d, %d, %d\n", i + 1, j + 1, k + 1);
                    found = 1;
                    break;
                }
            }
            if (found)
                break;
        }
        if (found)
            break;
    }

    if (!found)
        printf("No sequence found\n");

    return 0;
}

