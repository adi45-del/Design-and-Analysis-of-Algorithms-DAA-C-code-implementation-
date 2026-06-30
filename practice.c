#include<stdio.h>

int BS(int arr[],int low,int high,int key)
{
    if(arr[low]==key)
        return low;
        else
        return -1;
        else{
            int mid=low+(high-low)/2;
            if(key==arr[mid])
            return mid;
            else if(key<arr[mid])
            return BS(arr,low,mid-1,key);
            else
            return BS(arr,mid+1,high,key);
        }
}
int exp_search(int arr[],int n,int key)
{
    if(arr[0]==key)
    return 0;
    int i=1;
    while(i<n && arr[i]<=key)
    i=i*2;
    int low=i/2;
    int high=(i<n)?i:n-1;
    return BS(arr,low,high,key);
}
int main()
{
    int arr[n];
    int n,i,key,x;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    scanf("%d",&arr[i]);
    scanf("%d",&key);
    x=exp_search(arr,n,key);
    if(x!=-1)
    printf("Present %d",x+1);
    else
    printf("Not Present %d",n);
    return 0;
}