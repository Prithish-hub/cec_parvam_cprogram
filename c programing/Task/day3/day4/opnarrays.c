#include<stdio.h>
int main()
{
    int arr[]= {2,4,6,8,10,12,14,16};
    int *p=arr;
    for(int i=0;i<8;i++)
    {
        printf(" %d ",*(p+i));
    }
}