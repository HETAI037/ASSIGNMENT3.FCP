// #include<stdio.h>
// int main()
// {

//     char a[200], ch;
//     int i = 0, found = 0;

//     printf("enter 1st string");

//     fgets(a, sizeof(a), stdin);

//     for (i = 0; a[i] != '\0'; i++)
//     {

//         if (a[i] >= 'a' && a[i] <= 'z')

//         {
//             a[i] = a[i] - 32;
//         }
//     }
//         printf("uppercase string %s", a);

//         return 0;
// }
// #include <stdio.h>
// int main()
// {

//     char a[200], ch;
//     int i = 0, found = 0;

//     printf("enter 1st string");

//     fgets(a, sizeof(a), stdin);

//     for (i = 0; a[i] != '\0'; i++)
//     {

//         if (a[i] >= 'A' && a[i] <= 'Z')

//         {
//             a[i] = a[i] + 32;
//         }
//     }
//         printf("uppercase string %s", a);

//         return 0;
//     }
#include <stdio.h>
int main()
{

    char a[200], ch;
    int i = 0, found = 0;

    printf("enter 1st string");

    fgets(a, sizeof(a), stdin);

    // printf("enter character");

    // scanf("%c" ,& ch);

    for (i = 0; a[i] != '\0'; i++)
    {

        if (a[i] >= 'a' && a[i] <= 'z')

        {
            a[i] = a[i] - 32;
        }
        else if (a[i] >= 'A' && a[i] <= 'Z')
        {
            a[i]=a[i] + 32;
        }
    }
    printf("string %s", a);

    return 0;
}