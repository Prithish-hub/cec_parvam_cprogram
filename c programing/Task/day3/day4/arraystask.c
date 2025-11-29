#include<stdio.h>
int main()
{
    int arr[10] = {10, 20, 30, 40, 50, 60, 70};
    int size = 7;

    int pos = 3;     
    int value = 48;

    for (int i = size; i > pos; i--)
    {
        arr[i] = arr[i - 1];
    }

    arr[pos] = value;
    size++;

    printf("Array after insertion:\n");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    pos = 5;  

    for (int i = pos; i < size - 1; i++)
    {
        arr[i] = arr[i + 1];
    }
    size--;

    printf("Array after deletion:\n");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    pos = 6;           
    int newValue = 33;

    arr[pos] = newValue;

    printf("Array after update:\n");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
     
    return 0;

}