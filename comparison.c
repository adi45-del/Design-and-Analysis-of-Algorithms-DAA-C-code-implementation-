#include<stdio.h>
#include <stdio.h>

int linear_search(int arr[], int n, int key, int n)
{
 int n=0;

    for (int i = 0; i < n; i++)
    {
        n++;   

        if (arr[i] == key)
            return i;           
    }

    return -1;                    
}

int main()
{
    int arr[] = {7, 2, 9, 4, 1, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    int key = 4;

    int n;
    int index = linear_search(arr, n, key, &n);

    if (index != -1)
        printf("Key is found at index %d\n", index);
    else
        printf("Key not found\n");

    printf("number of comparisons: %d\n", n);

    return 0;
}
