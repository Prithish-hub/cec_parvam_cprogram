#include <stdio.h>                                                                   // Line 1: For printf
int main(void)                                                                      // Line 2: Start of main
{     
 
    int arr[5] = {5, 2, 9, 1, 3};                                                // Line 5: Declare and initialize array
    int n = 5;                                                                  // Line 6: Size of array
    int i, j;                                                                  // Line 7: Loop counters
 
    // ---------- O(n) : Find Maximum ----------
    int max = arr[0];                                                       // Line 10: Assume first element is maximum
 
    for (i = 1; i < n; i++)                                               // Line 12: Loop from second element to last
    {     
        if (arr[i] > max) {                                             // Line 14: If current element > max
            max = arr[i];                                              // Line 15: Update max
        }
    }

    printf("Maximum element (O(n)) = %d\n", max);                   // Line 19: Print maximum

    // ---------- O(n^2) : Bubble Sort ----------
    for (i = 0; i < n - 1; i++)                                  // Line 22: Outer loop for passes
     {      
        for (j = 0; j < n - 1 - i; j++)                        // Line 24: Inner loop for comparisons
        { 
            if (arr[j] > arr[j + 1])                         // Line 26: If element is greater than next
            {     
                int temp = arr[j];                         // Line 28: Swap elements
                arr[j] = arr[j + 1];                      // Line 29
                arr[j + 1] = temp;                       // Line 30
            }
        }
    }

    printf("Sorted array (O(n^2)) = ");             // Line 35: Print label
    for (i = 0; i < n; i++)                        // Line 36: Loop over sorted array
    {         
        printf("%d ", arr[i]);                   // Line 38: Print element
    }
    printf("\n");                              // Line 40: New line

    return 0;                                // Line 42: Successful exit
}
