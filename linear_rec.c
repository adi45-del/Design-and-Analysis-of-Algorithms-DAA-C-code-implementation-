#include<stdio.h>
//Recursive code for linear search 
int linear_rec(int arr[],int i,int n,int key)
{
    if(i==n)
   return -1;

   if(arr[i]==key)
   return i;

   else
   return linear_rec(arr,i+1,n,key);
}
 int main(){
        int arr[]={3,1,5,2,7,4};
        int n= sizeof(arr)/sizeof(arr[0]);
        int key=5,x,i=0;
        x=linear_rec(arr,i,n,key);
        if(x!=-1)
        printf("key is found at %d",x);
        else
        printf("key not found");
        return 0;
    }

