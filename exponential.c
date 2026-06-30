#include<stdio.h>


int bs(int arr[], int low, int high, int key)
{
    if (low==high)
        if (arr[low] == key)
            return low;
        else
        return -1;

    int mid = low + (high - low) / 2;

    if (arr[mid] == key)
        return mid;

    else if (key < arr[mid])
        return bs(arr, low, mid - 1, key);

    else
        return bs(arr, mid + 1, high, key);
}

int exp_search(int arr[], int n, int key)
{
    
    if (arr[0] == key)
        return 0;

    int i = 1;

    
    while (i < n && arr[i] <= key)
        i = i * 2;

    int low = i / 2;
    int high = (i < n) ? i : n - 1;

    return bs(arr, low, high, key);
}

int main()
{
    int arr[] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
    int n = sizeof(arr) / sizeof(arr[0]);
    int key = 7;

    int x = exp_search(arr, n, key);

    if (x != -1)
        printf("Key is found at index %d", x+1);
    else
        printf("Key not found");

    return 0;
}
