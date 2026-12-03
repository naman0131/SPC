//Reverse an array in place

#include <stdio.h>

int main()
{
    int n, k, arr[100];

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    scanf("%d", &k);

    k = k % n;

    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[(i + k) % n]);
    }

    return 0;
}

#include <stdio.h>

int main()
{
    int n, k, arr[100];

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    scanf("%d", &k);

    k = k % n;

    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[(i + k) % n]);
    }

    return 0;
}

#include <stdio.h>

int main()
{
    int n, k, arr[100];

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    scanf("%d", &k);

    k = k % n;

    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[(i + k) % n]);
    }

    return 0;
}
