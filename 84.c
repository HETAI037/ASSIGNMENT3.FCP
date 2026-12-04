#include <stdio.h>
#include <string.h>
int main()
{

    char a[200], b[100];
    int i, len = 0;

    printf("enter 1st string");

    scanf("%s",a);

    while (a[len] != '\0')
       { len++;
       }
    for (i = 0; i < len; i++)
    {
        b[i] = a[len - 1 - i];
    }
    b[len] = '\0';

    if (strcmp(a, b) == 0)
        printf("p");
    else
        printf("n");

    return 0;
}