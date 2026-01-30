#include <stdio.h>
int main(void)
{

int i, n, count=0;
printf("enter a number");
scanf("%d", &n);

for(i=1; i<=n; i++)
{
if (i%5==0)
{
  count++;
}
}
printf("count= %d\n", count);
return 0;
}
