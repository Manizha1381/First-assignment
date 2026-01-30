#include <stdio.h>
int main(void)
{

int num1, num2;

printf("Enter the num1:");
scanf("%d", &num1);
printf("Enter the num2:");
scanf("%d", &num2);

printf("sum= %d\n", num1+num2);
printf("difference= %d\n", num1-num2);
printf("product= %d\n", num1*num2);
printf("quotient= %d\n", num1/num2);
printf("remainder= %d\n", num1%num2);

return 0;
}
