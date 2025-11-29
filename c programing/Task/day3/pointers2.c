#include<stdio.h>

int main()
{
    int a = 10;
    int *p = &a;
    int **q = &p;
    int ***r = &q;

    printf("Value of a = %d\n",a);
    printf("Value using *p = %d\n",*p);
    printf("Value using **q = %d\n",**q);
    printf("Value using ***r = %d\n",***r);

    return 0;
}