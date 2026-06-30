#include <stdio.h>

int main()
{
    int n, i, j;
    scanf("%d", &n);

    int arr[n];
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int comparisons = 0;
    int shifts = 0;

    for (j = 1; j < n; j++)
    {
        int key = arr[j];
        i = j - 1;

        while (i >= 0)
        {
            comparisons++;

            if (arr[i] > key)
            {
                arr[i + 1] = arr[i];   
                shifts++;
                i--;
            }
            else
                break;
        }

        arr[i + 1] = key;   
        shifts++;
    }

   
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    printf("comparisons = %d\n", comparisons);
    printf("shifts = %d\n", shifts);

    return 0;
}
