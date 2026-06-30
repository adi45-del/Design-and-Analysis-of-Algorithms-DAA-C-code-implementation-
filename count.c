#include<stdio.h>
int main(){
    int A[10]={1,6,0,3,2,0,1,2,1,4};
    int B[10];
    int C[7]={0};

    int n=10;
    int k=6;
    for(int i=0;i<n;i++)
    {
        C[A[i]]++;
    }
    for(int i=1;i<=k;i++)
    {
        C[i]=C[i]+C[i-1];
    }
    for(int i=n-1;i>=0;i--)
    {
        B[C[A[i]]-1]=A[i];
        C[A[i]]--;
    }
    printf("\nSorted array: ");

    for(int i=0;i<n;i++)
    {
        printf("%d ",B[i]);
    }
    return 0;
}