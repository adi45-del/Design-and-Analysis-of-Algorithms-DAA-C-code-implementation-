#include<stdio.h>
//Iterative code for binary search 
int bs_iter(int arr[],int n,int key)
{
    int low=0,high=n-1;
    while(low<=high)
    {
        int mid=low+(high-low)/2;
        if(key==arr[mid])
        return mid;

        else if(key<arr[mid])
        high=mid-1;

        else
        low=mid+1;
    }
    return -1;
}
int main(){
    int arr[]={3,4,6,7,8,9};
    int n=sizeof(arr)/sizeof(arr[0]);
    int key=8,x,i=0;
    x=bs_iter(arr,n,key);
    if(x!=-1)
    printf("present %d",x+1);
    else
    printf("Not present %d",n);
    return 0;
}
