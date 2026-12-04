#include <stdio.h>
int main()
{

    char a[100], b[100];
    int i = 0;

    printf("enter string");
    scanf("%s",a);

    // fgets(a,sizeof(a),stdin);

    // fgets(a,100,stdin);
    
    while (a[i] != '\0')

    {
        b[i] = a[i];
        i++;
    }
    b[i] = '\0';
    printf("copied string is %s", b);

    return 0;
}