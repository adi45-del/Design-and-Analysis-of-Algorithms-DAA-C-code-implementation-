#include<stdio.h>
int partition(int arr[],int low,int high);
int QS(int arr[],int low,int high);
int main() 
{
    int arr[]={8,5,3,7,9,2,6,1};
    int n=sizeof(arr)/sizeof(arr[0]);
    printf("\nArray before sorting\n");
    for(int i=0;i<n;i++)
    {
        printf("%d", arr[i]);
    }
    QS(arr,0,n-1);
    printf("\nArray after sorting in ascending order\n:");
    for(int i=0;i<n;i++)
    {
        printf("%d", arr[i]);
    }
 return 0; 
}
int QS(int arr[],int low,int high)
{  
    if(low==high){
        return arr[low];
    }
    else{
        int p;
        p=partition(arr,low,high);
        QS(arr,low,p-1);
        QS(arr,p+1,high);
      }
}
int partition(int arr[],int low,int high)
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
