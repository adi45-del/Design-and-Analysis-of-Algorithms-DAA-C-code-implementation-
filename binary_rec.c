//Recursive code for binary search
#include<stdio.h>

int bs_rec(int arr[],int low,int high,int key)
{
    if(low==high) {
        if(key==arr[low])
            return low;
        else
            return -1;
    }
    else {
        int mid=low+(high-low)/2;
        if(key==arr[mid])
            return mid;
        else if(key<arr[mid])
            return bs_rec(arr,low,mid-1,key);
        else 
            return bs_rec(arr,mid+1,high,key);
    }
}

int main(){
    int arr[]={3,4,6,7,8,9};
    int n=sizeof(arr)/sizeof(arr[0]);
    int key=8,x,i=0;
    x=bs_rec(arr,i,n-1,key);
    if(x!=-1)
    printf("key is found at %d",x);
    else
    printf("key not found");
    return 0;

}

