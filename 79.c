#include <stdio.h>
int main()
{

    char a[100];
    int i = 0, count = 0;

    printf("enter 1st string");

    fgets(a, sizeof(a), stdin);

    for (i = 0; a[i] != '\0'; i++)
    {
        if (a[i] == 'a' || a[i] == 'e' || a[i] == 'i' || a[i] == 'o' || a[i] == 'u' || a[i] == 'A' || a[i] == 'E' || a[i] == 'I' || a[i] == 'O' || a[i] == 'U')
        {
            count++;
        }
    }
    printf("number of vowels =%d", count);

    return 0;
}