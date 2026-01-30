#include <stdio.h>
int main(void)
{

    int age, student, ticketprice;
    printf("Enter your age: ");
    scanf("%d", &age);

    if (age < 12)
    {
        ticketprice = 50;
    }
    else if (age>=12 && age <= 60)
    {
        printf("Are you a student (1 for yes, 0 for no): ");
        scanf("%d", &student);

        if (student == 1)
            ticketprice = 80;
        else
            ticketprice = 100;
    }
    else
    {
        ticketprice = 60;
    }

    printf("The ticket price is: %d\n", ticketprice);

 return 0;
}
