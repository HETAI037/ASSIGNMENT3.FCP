#include <stdio.h>

void armst(int n)
{
    int a = n, sum = 0, mod;

    while (a > 0)
    {
        mod = a % 10;
        sum += mod * mod * mod;
        a = a / 10;
    }

    if (n == sum)
        printf("yes");
    else
    {
        printf("no");
    }
}

int main()
{

    int n;

    printf("enter");
    scanf("%d", &n);

    armst(n);
    
    armst(n);
    
    armst(n);
    return 0;
}