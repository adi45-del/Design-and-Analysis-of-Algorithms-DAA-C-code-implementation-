#include<stdio.h>

void merging(int arr[], int low, int mid, int high, int k);
void MS(int arr[], int low, int high);

int main()
{
    int arr[]={5,2,8,5,3,2,1,8,9,1};
    int n=sizeof(arr)/sizeof(arr[0]);
    int found=0;

    printf("Array before sorting:\n");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }

    
    MS(arr,0,n-1);

    printf("\nArray after sorting:\n");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }

    printf("\nDuplicate elements:\n");
    for(int i=0;i<n-1;i++)
    {
        if(arr[i] == arr[i+1])
        {
            printf("%d ", arr[i]);
            found = 1;
        }
    }

    if(found == 0)
        printf("No duplicates found");

    return 0;
}

void MS(int arr[], int low, int high)
{
    if(low < high)
    {
        int mid = (low + high) / 2;
        MS(arr, low, mid);
        MS(arr, mid+1, high);
        merging(arr, low, mid, high, mid+1);
    }
}

void merging(int arr[],int low,int mid,int high,int k)
{  
    int temp[100], i;
    int p = low;

    int left = low;
    int right = k;

    while(left <= mid && right <= high)
    {
        if(arr[left] < arr[right])
            temp[p++] = arr[left++];
        else
            temp[p++] = arr[right++];
    }

    while(left <= mid)
        temp[p++] = arr[left++];

    while(right <= high)
        temp[p++] = arr[right++];

    for(i = low; i <= high; i++)
        arr[i] = temp[i];
}
