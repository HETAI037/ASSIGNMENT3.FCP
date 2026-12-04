#include <stdio.h>
int main()
{

    char a[100], b[100];
    int i = 0;

    printf("enter 1st string");

    fgets(a, sizeof(a), stdin);

    printf("enter 2nd string");

    fgets(b, 100, stdin);

    while (a[i] == b[i] && b[i] != '\0' && a[i] != '\0')

    {
        i++;
    }

    if (a[i] == b[i])
    {
        printf("strings are equal");
    }
    else
    {
        printf("not");
    }

    return 0;
}