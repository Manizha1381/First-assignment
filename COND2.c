#include <stdio.h>
int main(void)
{

int mark;
printf("enter your mark(0_100):");
scanf("%d", &mark);

if(mark>=90)
{
    printf("grade A\n");
}
else if(mark>=80)
{
    printf("grade B\n");
}
else if(mark>=70)
{
    printf("grade C\n");
}
else if(mark>=60)
{
    printf("grade D\n");
}
else
{
    printf("fail\n");
}

return 0;
}
