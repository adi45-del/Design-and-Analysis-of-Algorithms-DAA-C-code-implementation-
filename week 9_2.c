#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int main()
{
    int n, i, j;
    float weight[MAX], value[MAX], ratio[MAX];
    float capacity;
    
    
    printf("Enter number of items: ");
    scanf("%d", &n);

    printf("Enter weights:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%f", &weight[i]);
    }

    printf("Enter values:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%f", &value[i]);
    }

    printf("Enter capacity: ");
    scanf("%f", &capacity);

    
    for (i = 0; i < n; i++)
    {
        ratio[i] = value[i] / weight[i];
    }

    
    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (ratio[i] < ratio[j])
            {
                float temp;

                temp = ratio[i];
                ratio[i] = ratio[j];
                ratio[j] = temp;

                temp = weight[i];
                weight[i] = weight[j];
                weight[j] = temp;

                temp = value[i];
                value[i] = value[j];
                value[j] = temp;
            }
        }
    }

    float totalValue = 0;

    printf("\nSelected items (item-weight):\n");

    
    for (i = 0; i < n; i++)
    {
        if (capacity >= weight[i])
        {
            capacity = capacity - weight[i];
            totalValue = totalValue + value[i];

            printf("%d-%.0f\n", i + 1, weight[i]);
        }
        else
        {
            float fraction = capacity / weight[i];
            totalValue = totalValue + (value[i] * fraction);

            printf("%d-%.2f\n", i + 1, capacity);
            break;
        }
    }

    printf("\nMaximum value : %.2f", totalValue);

    return 0;
}