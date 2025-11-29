#include<stdio.h>
int main()
{
    int arr[5]={10,20,30,40,50};
    int *p=arr;

    printf("Access using array index:\n");
    for(int i=0;i<5;i++)
    printf("arr[%d]=%d\n",i,arr[i]);

    printf("\nAccesss using pointer arithmetic:\n");
    for(int i=0;i<5;i++)
    printf("*(P=%d)=%d\n",i,*(p+1));
    
    return 0;
}