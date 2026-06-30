#include <stdio.h>

int linear_rec(int arr[], int i, int n, int key)
{
    if (i == n)
        return -1;

    if (arr[i] == key)
        return i;
    else
        return linear_rec(arr, i + 1, n, key);
}

int main()
{
    int n, i, key;

    scanf("%d", &n);

    int arr[n];
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    scanf("%d", &key);

    int x = linear_rec(arr, 0, n, key);

    if (x != -1)
    {
        printf("Present %d", x + 1);
    }
    else
    {
        printf("Not Present %d", n);
    }

    return 0;
}
