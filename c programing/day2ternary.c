// Ternary Operator
// Definition:
// // Short alternative to if–else.
//    1. Find maximum of two numbers:
#include<stdio.h>
int main()
{
    int a = 10, b = 20;
    int max = (a > b) ? a : b;
    printf("\nMax value: %d\n", max);

    // 2. Check eligibility:
    int age = 19;
    char *status = (age >= 18) ? "Eligible" : "Not Eligible";
    printf("Voting Status: %s\n", status);
    

    return 0;
}
