#include <stdio.h>
int main(void)
{

int num;
printf("enter a number:");
scanf("%d",&num);

if(num>0)
{
printf("%d is positive\n", num);
}
else if(num<0)
{
printf("%d is negative\n", num);
}
else
{
printf("The number is zero\n");
}

return 0;
}
