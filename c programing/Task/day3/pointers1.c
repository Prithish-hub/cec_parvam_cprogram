#include<stdio.h>

int main()
{
    int x = 5;
    int *ptr = &x;

    *ptr = 65745;
    printf("x = %d\n", x);
    return 0;
}