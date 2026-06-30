#include<stdio.h>
int main() {
      int n, i, j;
      scanf("%d", &n);

        int arr[n];
        for(i = 0; i < n; i++)
            scanf("%d", &arr[i]);

        int comparisons = 0;
         int swaps = 0;

        
        for(i = 0; i < n-1; i++)
        {
            int min = i;
            for(j = i+1; j < n; j++)
            {
                comparisons++;
                if(arr[j] < arr[min])
                    min = j;
            }

            if(min != i)
            {
                int temp = arr[i];
                arr[i] = arr[min];
                arr[min] = temp;
                swaps++;
            }
        }

       
        for(i = 0; i < n; i++)
            printf("%d ", arr[i]);
        printf("\n");

        printf("comparisons = %d\n", comparisons);
        printf("swaps = %d\n", swaps);
        return 0;
    }

   

