#include<stdio.h>
int main()
{
    int arr[10]={10,20,25,30,40,50,60,70};
    int size=7;
    int pos=5;

    for(int i=pos;i<size-1;i++)
    {
    arr[i]=arr[i+1];
    }
    size--;
    
    printf("Array after deletion:\n");
    for(int i=0;i<size;i++)
    {
    printf(" %d ",arr[i]);
    }

    return 0;
}