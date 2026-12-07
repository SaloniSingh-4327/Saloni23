#include <stdio.h>

float average(int a[], int n)
{
    int sum = 0;
    int i;
    for (i = 0; i < n; i++)
        sum += a[i];

    return (float)sum / n;
}

int aboveAvg(int a[], int n, float avg)
{
    int count = 0;
    int i;
    for (i = 0; i < n; i++)
    {
        if (a[i] > avg)
            count++;
    }

    return count;
}

int main()
{
    int n , i;
    printf("Enter n: ");
    scanf("%d", &n);

    int a[n];
    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    float avg = average(a, n);

    printf("Average = %.1f, Above = %d\n",
           avg, aboveAvg(a, n, avg));

    return 0;
}
