#include<stdio.h>
int main() {
    int arr[]={8,3,5,1,9,4,7};
    int n=7;
    int i,j,min,temp;
    for(i=0;i<n;i++)
    {
        min=i;
        for(j=i+1;j<n;j++)
        {
            if(arr[min]>arr[j])
            {
                min=j;
            }
        }
    
    if(min!=i)
    { 
        temp=arr[min];
        arr[min]=arr[i];
        arr[i]=temp;

    }
}
    printf("\nSorted array: ");
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}