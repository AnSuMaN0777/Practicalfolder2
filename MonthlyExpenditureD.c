/*  user input) */

#include <stdio.h>

int main()
{
    
    float food;
    float Extra;
    float clothes;
    float accommodation;
    float travel;
    float total;

    
    printf("Enter food expenses:        ");
    scanf("%f", &food);

    printf("Enter Extra expenses:     ");
    scanf("%f", &Extra);

    printf("Enter clothes expenses:    ");
    scanf("%f", &clothes);

    printf("Enter accommodation expenses: ");
    scanf("%f", &accommodation);

    printf("Enter travel expenses:      ");
    scanf("%f", &travel);


    total = food + Extra + clothes + accommodation + travel;

    
    printf("\nThe total expenditure this month was Nrs.%.2f\n\n", total);

    return 0;
}