#include <stdio.h>

int partition(int arr[], int low, int high);
int quickSelect(int arr[], int low, int high, int k);

int main()
{
    int n, k;

    scanf("%d", &n);

    int arr[n];
    for(int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    scanf("%d", &k);

    if(k <= 0 || k > n)
    {
        printf("not present");
        return 0;
    }

    int result = quickSelect(arr, 0, n-1, k-1); 
    printf("%d", result);

    return 0;
}

int quickSelect(int arr[], int low, int high, int k)
{
    if(low <= high)
    {
        int p = partition(arr, low, high);

        if(p == k)
            return arr[p];
        else if(p > k)
            return quickSelect(arr, low, p-1, k);
        else
            return quickSelect(arr, p+1, high, k);
    }
    return -1;
}

int partition(int arr[], int low, int high)
{
    int pivot = arr[high];
    int i = low - 1;

    for(int j = low; j < high; j++)
    {
        if(arr[j] < pivot)
        {
            i++;
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    int temp = arr[i+1];
    arr[i+1] = arr[high];
    arr[high] = temp;

    return i+1;
}
