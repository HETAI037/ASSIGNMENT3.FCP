#include <stdio.h>
int main()
{

    char a[200];
    int temp, i, j;

    printf("enter 1st string");

    fgets(a, sizeof(a), stdin);

    for (i = 0; a[i] != '\0'; i++)
    {
        for (j = i + 1; a[j] != '\0'; j++)

        {
            if (a[i] > a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    printf("sorted array:%s", a);
    return 0;
}