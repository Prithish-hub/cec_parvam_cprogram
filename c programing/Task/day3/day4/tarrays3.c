#include<stdio.h>
int main()
{
    int arr[10]={10,20,30,40,50,60,70};
    int pos=6;
    int newValue=33;

    arr[pos]=newValue;

    printf("Arrays after update:\n");
    for(int i=0;i<5;i++)
    {
        printf(" %d ",arr[i]);
    }

    return 0;
}