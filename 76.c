#include <stdio.h>
int main()
{

    char a[200];
    int i = 0, j;

    printf("enter 1st string");

    fgets(a, sizeof(a), stdin);

    while (a[i] != '\0'&& a[i]!='\n')
    {
        i++;
    }
    printf("lenght =%d", i );

    for (j = i ; j >= 0;j--) // due to fgets enter key is counted in legth so doing length -1 !!
    {

        printf("%c", a[j]);
    }

    return 0;
}