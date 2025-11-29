#include<stdio.h>
int main()
{
    for(int i=1;i<=10;i++)
    {
        printf("%d\n",i);

    }


//EXAMPLE2

for(int i=2; i<=20; i+=2 )
{
    printf("%d\n",i);
}

//example3

int sum =0;
for(int i=1; i<=5; i++)
{
    sum+=i;
}
printf("sum=%d\n",sum);
return 0;
}