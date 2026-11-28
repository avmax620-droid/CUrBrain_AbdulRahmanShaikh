#include <stdio.h>

int main()
{
    int n, i, j, target;
    int arr[100];

    int sum, minLength;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter target: ");
    scanf("%d", &target);

    minLength = n + 1;

    for (i = 0; i < n; i++)
    {
        sum = 0;

        for (j = i; j < n; j++)
        {
            sum = sum + arr[j];

            if (sum >= target)
            {
                if (j - i + 1 < minLength)
                {
                    minLength = j - i + 1;
                }

                break;
            }
        }
    }

    if (minLength == n + 1)
    {
        printf("Shortest subarray length = 0\n");
    }
    else
    {
        printf("Shortest subarray length = %d\n", minLength);
    }

    return 0;
}
```
