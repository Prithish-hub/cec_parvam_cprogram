#include<stdio.h>
int main(void)
{
    char name[]="abc";

    printf("String:%s\n",name);

    printf("Characters one by one:\n");
    printf("name[0]=%c\n",name[0]);
    printf("name[1]=%c\n",name[1]);
    printf("name[2]=%c\n",name[2]);

    printf("\nASCII value:\n");
    printf("ASCII of '%c' =%d\n",name[0],name[0]);
    printf("ASCII of '%c' =%d\n",name[1],name[1]);
    printf("ASCII of '%c' =%d\n",name[2],name[2]);

    printf("\nNull terminator example:\n");
    printf("name[3] as int =%d\n",name[3]);

    return 0;
}