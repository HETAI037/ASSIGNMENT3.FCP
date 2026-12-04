#include <stdio.h>
#include <string.h>
int main()
{

    char a[100], b[100];
    int i = 0, j = 0;

    printf("enter 1st string");

    fgets(a, sizeof(a), stdin);


    printf("enter 2nd string");

    fgets(b, 100, stdin);

    while (a[i] != '\0')
    {
        i++;
    }
    
    a[i]=' ';

    i++;

    while (b[j] != '\0')
    {
        a[i] = b[j];
        i++;
        j++;
    }

    a[i] = '\0';
    printf("concatenated string is %s", a);

    return 0;
}