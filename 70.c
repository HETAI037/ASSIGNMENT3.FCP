#include <stdio.h>

void check(char ch)
{
    if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' || ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')

        printf("vowel");
    else
        printf("not vowel");
}

int main()
{

    char ch;

    printf("enter ");
    scanf("%c", &ch);

    check(ch);
    return 0;
}