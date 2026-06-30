#include<stdio.h>
int BS_rec(int arr[],int low,int high)
{
    if(low==high){
     if(key==arr[low])
      return low;
      else
      return -1;
}
else{
    int mid=low+(high-low)/2;
    if(key==arr[mid])
    return mid;

    else if(key<arr[mid])
    BS(arr,low,mid-1,key)
    else
    BS(arr,mid+1,high,key)
}
int main
{
int arr[]={64 28 97 40 12 72 84 24 38 10};
int n =sizeof(arr)/sizeof(arr[0]);

int key,x;
scanf("%d",&key);
printf("Array before sorting:\n");
for(int i=0;i<n;i++)
{
   printf("%d", arr[i]); 
}
x=BS(arr,i,j key)
printf("Array after sorting:\n");
for(int i=0;i<n;i++)
{
    printf("%d", arr[i]);
}
if(x!=1)
printf("no such elements found %d");
else
printf("elements found %d");
}
}