#include <stdio.h>

struct Item
{
    int id, weight, value;
    float ratio;
};

void sort(struct Item arr[], int n)
{
    for(int i = 0; i < n-1; i++)
    {
        for(int j = 0; j < n-i-1; j++)
        {
            if(arr[j].ratio < arr[j+1].ratio)
            {
                struct Item temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

int main()
{
    int n, i;
    float capacity;

    scanf("%d", &n);

    struct Item arr[n];

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i].weight);
        arr[i].id = i + 1;
    }

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i].value);
    }

    scanf("%f", &capacity);

    for(i = 0; i < n; i++)
    {
        arr[i].ratio = (float)arr[i].value / arr[i].weight;
    }

    sort(arr, n);

    float totalValue = 0.0;

    printf("Maximum value : ");

    for(i = 0; i < n; i++)
    {
        if(capacity >= arr[i].weight)
        {
            capacity -= arr[i].weight;
            totalValue += arr[i].value;
        }
        else
        {
            totalValue += arr[i].ratio * capacity;
            break;
        }
    }

    printf("%.2f\n", totalValue);

    printf("item-weight\n");

    capacity = totalValue = 0;
    scanf("%f", &capacity);

    return 0;
}