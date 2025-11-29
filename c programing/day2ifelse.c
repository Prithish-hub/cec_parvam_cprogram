  #include<stdio.h>
int main ()
{
 int temp;
    printf("Enter temperature: ");
    scanf("%d", &temp);

    if (temp <= 0) {
        printf("Temperature status: Freezing\n"); 
    } else if (temp <= 15) {
        printf("Temperature status: Cold\n");
    } else if (temp <= 25) {
        printf("Temperature status: Pleasant\n");
    } else if (temp <= 35) {
        printf("Temperature status: Hot\n");
    } else {
        printf("Temperature status: Very Hot\n");
    }
    return 0;
}