#include <stdio.h>
int main(void)
{

int num;
printf("Enter a number:");
scanf("%d", &num);

printf("original number is: %d\n", num);
num++;
printf("after increment the number is : %d\n", num);
num--;
printf("after decreement the number is : %d\n", num);

return 0;
}
