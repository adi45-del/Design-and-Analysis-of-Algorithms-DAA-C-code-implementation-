#include<stdio.h>
//Iterative code for linear search
int linear_iter(int arr[],int n,int key)
{
    for(int i=0;i<n;i++)
    {
        if(arr[i]==key)
        return i;
    }
    return -1;
}
int main(){
    int arr[]={3,1,5,2,7,4};
    int n=sizeof(arr)/sizeof(arr[0]);
    int key=4,x,i=0;
    x=linear_iter(arr,n,key);
    if(x!=-1)
    printf("key is found  at %d",x);
    else
    printf("key not found");
    return 0;
}