#include <stdio.h>

void book(char name[])
{
    printf("book name is %s", name);
}

int main()
{

    char name[50];

    printf("enter the book name ");
    // fgets(name,sizeof(name),stdin);
    gets(name);


    book(name);
    printf("\n");
    book(name);
    return 0;
}