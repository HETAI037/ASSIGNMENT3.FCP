#include <stdio.h>

void max(int a[], int n)
{
    int i, m = a[0];

    for (i = 1; i < n; i++)
    {

        if (a[i] > m)
        {
            m = a[i];
        }
    }
    printf("max=%d", m);
}

int main()
{

    int a[100], n, i;

    printf("enter size:");
    scanf("%d", &n);

    printf("enter elements:");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    max(a, n);
    return 0;
}