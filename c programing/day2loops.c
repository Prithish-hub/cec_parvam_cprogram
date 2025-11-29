#include<stdio.h>
int main()
{
    int i=2;

    printf("For Loop:\n");
    {
    for(i=2;i<=5;i++)
    printf("%d",i);
    }
    printf("\nWhile Loop:\n");
    i=2;
    while(i<=5)
    {
        printf("%d",i);
        i++;
    }
    printf("\nDo-While Loop:\n");
    i=2;
    do
    {
        printf("%d",i);
        i++;
    }
    while(i<=5);
    return 0;
}