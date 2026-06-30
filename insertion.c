#include<stdio.h>
int main()
{
    int A[]={4,2,5,1,3};
    int n=5;


    int i,j,key;
    for(j=1;j<n;j++)
    {
        key=A[j];
        i=j-1;
        while(i>=0 && A[i]>key)
        {
            A[i+1]=A[i];
            i--;
        }
        A[i+1]=key;
    }
    printf("\nSorted array:");
    for(int i=0;i<n;i++)
    {
      printf("%d ",A[i]);

    }
    return 0;
}