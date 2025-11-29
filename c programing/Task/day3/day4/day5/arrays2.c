#include<stdio.h>
int main()
{
    int arr[]={4,5,6,7,11,18,28,99};
    int max=arr[0];
    for(int i=1;i<8;i++)
    if(arr[i]>max)
    max=arr[i];
    
    printf("Maximum=%d\n",max);

    return 0;
}