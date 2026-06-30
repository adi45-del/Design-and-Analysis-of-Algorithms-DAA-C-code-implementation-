#include <stdio.h>

int comparisons = 0;
int inversions = 0;

void MS(int arr[], int low, int high);
void merging(int arr[], int low, int mid, int high);

int main()
{
    int n, i;

    scanf("%d", &n);

    int arr[n];
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    MS(arr, 0, n - 1);

    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\ncomparisons = %d", comparisons);
    printf("\ninversions = %d", inversions);

    return 0;
}

void MS(int arr[], int low, int high)
{
    if (low < high)
    {
        int mid = (low + high) / 2;

        MS(arr, low, mid);
        MS(arr, mid + 1, high);

        merging(arr, low, mid, mid + 1, high);
    }
}

void merging(int arr[], int low, int mid, int high)
{
    int temp[100];
    int i = low;
    int j = mid + 1;
    int k = low;

    while (i <= mid && j <= high)
    {
        comparisons++;

        if (arr[i] <= arr[j])
        {
            temp[k++] = arr[i++];
        }
        else
        {
            temp[k++] = arr[j++];
            inversions += (mid - i + 1);
        }
    }

    while (i <= mid)
    {
        temp[k++] = arr[i++];
    }

    while (j <= high)
    {
        temp[k++] = arr[j++];
    }

    for (i = low; i <= high; i++)
    {
        arr[i] = temp[i];
    }
}
