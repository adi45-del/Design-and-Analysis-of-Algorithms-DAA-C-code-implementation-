void merging(int arr[], int low, int mid, int high, int k);
int MS(int arr[], int low, int high);

int main()
{
    int arr[]={3,8,5,1,9,4,6,7};
    int n=sizeof(arr)/sizeof(arr[0]);

    printf("Array before sorting:\n");
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }

    MS(arr,0,n-1);

    printf("\nArray after sorting in ascending order:\n");
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\nno.of comparisons=%d",count);
    return 0;
}

int MS(int arr[],int low,int high)
{   
    int mid;
    if(low==high)
    return arr[low];
    else{
        int mid=(low+high)/2;
        MS(arr,low,mid);
        MS(arr,mid+1,high);
        merging(arr,low,mid,high,mid+1);
    }
}

void merging(int arr[],int low,int mid,int high,int k)
{
    int temp[100], i;
    int p=low;
    int count=0;

    while(low<=mid && k<=high)
    {
        count++;
        if(arr[low]<arr[k])
        {
            temp[p++]=arr[low++];
        }
        else
        {
            temp[p++]=arr[k++];
        }
    }

    while(low<=mid)
    {
        temp[p++]=arr[low++];
    }

    while(k<=high)
    {
        temp[p++]=arr[k++];
    }

    for(i=low; i<=high; i++)
    {
        arr[i]=temp[i];
    }
}
