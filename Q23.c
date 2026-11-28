
#include <stdio.h>

int main()
{
    int n, i, j;
    int arr[100];

    long long sum, minSum;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    minSum = arr[0];

    for (i = 0; i < n; i++)
    {
        sum = 0;

        for (j = i; j < n; j++)
        {
            sum = sum + arr[j];

            if (sum < minSum)
            {
                minSum = sum;
            }
        }
    }

    printf("Minimum subarray sum = %lld\n", minSum);

    return 0;
}
```
