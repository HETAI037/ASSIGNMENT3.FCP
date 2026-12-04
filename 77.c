#include <stdio.h>
#include <string.h>

int main()
{

    char a[100], c[200], b[100];
    int i = 0, j = 0;

    printf("enter 1st string");

    gets(a);
    // fgets(a, sizeof(a), stdin);

    printf("enter 2nd string");

    fgets(b, 100, stdin);

    printf("length=%d \n", strlen(a));

    strcpy(c, b);
    printf("copy =%s \n", c);

    if (strcmp(a, c) == 0)

        printf("equal");
    else
        printf("not");
    printf("\n");

    strcat(a, b);
    printf("concatenation %s", a);

    strrev(c);
    printf("rev=%s", c);
strupr(c);
printf("%s",c);

strlwr(c);
printf("%s",c);
return 0;
}