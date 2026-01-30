#include <stdio.h>
int main(void)
{

int num1, num2;
printf("enter num1:");
scanf("%d", &num1);

printf("enter num2:");
scanf("%d", &num2);

if(num1>num2)
{
printf("%d is the larger number\n", num1);
}
 else if(num2>num1)
{
printf("%d is the larger number\n", num2);
}
else
{
printf("both numbers are equal\n");
}

return 0;
}
