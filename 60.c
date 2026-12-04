#include <stdio.h>

void check(int n)
{
    if (n % 2 == 0)
    {
        printf("even");
    }
    else
    {
        printf("odd");
    }
}
int main()

{
    int n;
    printf("enter a number:");
    scanf("%d", &n);

    check(n);
    printf("\n");
    check(n);

    return 0;
}
