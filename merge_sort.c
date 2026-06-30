#include<stdio.h>

void merging(int arr[], int low, int mid, int high, int k);
int MS(int arr[], int low, int high);

int main()
{
     int n, i;

    scanf("%d", &n);

    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d", &arr[i]);
    }

    MS(arr,0,n-1);
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\ncomparisons = %d", comparisons);
    printf("\ninversions = %d", inversions);
    return 0;
}

int MS(int arr[],int low,int high)
{   
    int mid;
    if(low==high)
    return arr[low];
    else{
        int mid=(low+high)/2;
        MS(arr,low,mid);
        MS(arr,mid+1,high);
        merging(arr,low,mid,mid+1,high);
    }
}

void merging(int arr[],int low,int mid,int high,int k)
{
    int temp[100], i;
    int p=low;

    while(low<=mid && k<=high)
    {
        comparisons++;
        if(arr[low]<=arr[k])
        {
            temp[p++]=arr[low++];
        }
        else
        {
            temp[p++]=arr[k++];
            inversions+=(mid-low+1);
        }
    }

    while(low<=mid)
    {
        temp[p++]=arr[low++];
    }

    while(k<=high)
    {
        temp[p++]=arr[k++];
    }

    for(i=low; i<=high; i++)
    {
        arr[i]=temp[i];
    }
}
