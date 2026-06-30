#include <stdio.h>

void sort(int arr[], int n)
{
    for(int i = 0; i < n-1; i++)
    {
        for(int j = 0; j < n-i-1; j++)
        {
            if(arr[j] > arr[j+1])
            {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

int main()
{
    int n;
    scanf("%d", &n);

    int arr[100];

    for(int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int size = n;
    int cost = 0;

    while(size > 1)
    {
        sort(arr, size);

        int sum = arr[0] + arr[1];
        cost += sum;

        arr[0] = sum;

        for(int i = 1; i < size-1; i++)
            arr[i] = arr[i+1];

        size--;
    }

    printf("%d", cost);

    return 0;
}