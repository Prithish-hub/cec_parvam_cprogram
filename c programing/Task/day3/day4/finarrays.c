#include<stdio.h>
int main()
{
    int arr[5] = {10,20,30,40,50};
    int search = 30;
    int found = 0;
    for(int i=0;i<5;i++)
    {
        if(arr[i]==search)
        {
            printf("Value %d found at index  %d ",search,i);
            found=1;
            break;
        }
    }
    if(!found)
    {
        printf("Value not found\n");
    }

    return 0;
}
