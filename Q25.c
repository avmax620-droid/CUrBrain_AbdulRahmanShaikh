
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, i;
    int left, right;

    long long temps[100], target;
    long long sum, difference, minDifference;

    long long first, second;

    printf("Enter number of temperatures: ");
    scanf("%d", &n);

    printf("Enter sorted temperatures: ");
    for (i = 0; i < n; i++)
    {
        scanf("%lld", &temps[i]);
    }

    printf("Enter target: ");
    scanf("%lld", &target);

    left = 0;
    right = n - 1;

    first = temps[left];
    second = temps[right];

    minDifference = llabs(first + second - target);

    while (left < right)
    {
        sum = temps[left] + temps[right];

        difference = llabs(sum - target);

        if (difference < minDifference)
        {
            minDifference = difference;

            first = temps[left];
            second = temps[right];
        }

        if (sum == target)
        {
            break;
        }
        else if (sum < target)
        {
            left++;
        }
        else
        {
            right--;
        }
    }

    printf("Closest pair = (%lld, %lld)\n", first, second);

    return 0;
}
```
