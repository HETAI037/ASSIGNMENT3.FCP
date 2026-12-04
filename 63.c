#include <stdio.h>

void swap(int x, int y)
{
    int temp;

    temp = x;
    x = y;
    y = temp;
    printf("after swap %d %d", x, y);
}

int main()
{

    int a, b;

    printf("enter both");
    scanf("%d %d", &a, &b);

    swap(a, b);
    return 0;
}