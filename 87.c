#include <stdio.h>
#include <string.h>

int main()
{
    char name[10][50], temp[50];
    int i, j;

    for(i = 0; i < 10; i++)
    {
        printf("Enter name: ");
        scanf("%49s", name[i]);
    }

    for(i = 0; i < 9; i++)
    {
        for(j = i + 1; j < 10; j++)
        {
            if(strcmp(name[i], name[j]) >0)
            {
                strcpy(temp, name[i]);
                strcpy(name[i], name[j]);
                strcpy(name[j], temp);
            }
        }
    }

    printf("Names in alphabetical order:\n");

    for(int k = 0; k < 10; k++)
    {
        printf("%s\n", name[k]);
    }

    return 0;
}