#include <stdio.h>
int main()
{

    char a[200];
    int i, low = 0, up = 0, dig = 0, special = 0;

    printf("enter 1st string");

    fgets(a, sizeof(a), stdin);

    for (i = 0; a[i] != '\0'; i++)
    {

        if (a[i] >= 'a' && a[i] <= 'z')

        {
            low++;
        }
        else if (a[i] >= 'A' && a[i] <= 'Z')
        {
            up++;
        }

        else if (a[i] >= '0' && a[i <= '9'])
        {

            dig++;
        }

        else if(a[i]!='\n')
            special++;
    }
        printf("low %d", low);
        printf("up %d", up);
        printf("dig %d", dig);
        printf("symbol %d", special);
        return 0;
    }