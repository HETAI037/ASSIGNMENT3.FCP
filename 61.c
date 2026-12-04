#include <stdio.h>

void palindrome(int n)
{
    int a = n, rev = 0, mod;

    while (a > 0)
    {
        mod = a % 10;
        rev = rev * 10 + mod;
        a = a / 10;
    }

    if (rev == n)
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

    palindrome(n);
    return 0;
}