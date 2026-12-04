#include <stdio.h>
int main()
{

    char a[200], ch;
    int i = 0, found = 0;

    printf("enter 1st string");

    fgets(a, sizeof(a), stdin);

    printf("enter character");

    scanf("%c" ,& ch);

    for (i = 0; a[i] != '\0'; i++)
    {

        if (a[i] == ch)
        {
            found = 1;
            break;
        }
    }
    if (found == 1)
        printf("char is present");
    else
    {
        printf("absent");
    }

    return 0;
}