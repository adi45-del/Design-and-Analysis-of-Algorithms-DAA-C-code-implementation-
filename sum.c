#include <stdio.h>

int main()
{
    int n, i, j;
    scanf("%d", &n);

    int arr[n];
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int key;
    scanf("%d", &key);

    int found = 0;

    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (arr[i] + arr[j] == key)
            {
                printf("%d %d", arr[i], arr[j]);
                found = 1;
                return 0;   
            }
        }
    }

    if (found == 0)
    {
        printf("No Such Elements Exist");
    }

    return 0;
}
