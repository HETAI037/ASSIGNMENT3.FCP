#include <stdio.h>
int main()
{

    char a[200];
    int i, ch = 0, words = 0;

    printf("enter 1st string");

    fgets(a, sizeof(a), stdin);

    for (i = 0; a[i] != '\0' && a[i] != '\n'; i++)

    {
        if (a[i] != ' ' && ((i == 0) || a[i - 1] == ' '))
        {
            words++;
        }
        ch++;
    }
    printf("total characters %d", ch);
    printf("total words %d", words);

    return 0;
}