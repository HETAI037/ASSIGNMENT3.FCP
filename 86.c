#include <stdio.h>

int main()
{
    char name[100];
    int i = 0;

    printf("Enter your name: ");
    scanf("%99[^\n]", name);

    while(name[i] != '\0')
    {
        printf("%d ", name[i]);
        i++;
    }

    return 0;
}