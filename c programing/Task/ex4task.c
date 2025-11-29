#include<stdio.h>
#include<string.h>
#include<math.h>

int main()
{
    float a, b, sum, diff, mul, div;
    int ch;

    printf("Enter the two numbers: ");
    scanf("%f %f", &a, &b);

    printf("\nEnter the choice:\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("Your choice: ");
    scanf("%d", &ch);

    switch(ch)
    {
        case 1:   // addition
            sum = a + b;
            printf("Result = %.2f\n", sum);
            break;

        case 2:   // subtraction
            diff = a - b;
            printf("Result = %.2f\n", diff);
            break;

        case 3:   // multiplication
            mul = a * b;
            printf("Result = %.2f\n", mul);
            break;

        case 4:   // division
            if (b != 0)
            {
                div = a / b;
                printf("Result = %.2f\n", div);
            }
            else
                printf("Error: Division by zero!\n");
            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;

}