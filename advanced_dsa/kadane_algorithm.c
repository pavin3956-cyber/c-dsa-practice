#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    int a[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    int cursum = a[0];
    int maxsum = a[0];

    for (int i = 1; i < n; i++)
    {
        if (cursum < 0)
            cursum = a[i];
        else
            cursum = cursum + a[i];

        if (cursum > maxsum)
            maxsum = cursum;
    }

    printf("%d", maxsum);
    return 0;
}

