#include <stdio.h>

int countEven(int a[], int n)
{
    int count = 0;
    int i;
    for (i = 0; i < n; i++)
    {
        if (a[i] % 2 == 0)
            count++;
    }

    return count;
}

int main()
{
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int a[n];
    int i;
    printf("Enter array: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Even numbers = %d\n", countEven(a, n));

    return 0;
}
