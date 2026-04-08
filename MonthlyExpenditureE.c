/*  constant for accommodation */

#include <stdio.h>

int main()
{
    
    const int ACCOMMODATION = 500000;  

    
    float food;
    float Extra;
    float clothes;
    float travel;
    float total;

  
    printf("Enter food expenses:        ");
    scanf("%f", &food);

    printf("Enter leisure expenses:     ");
    scanf("%f", &Extra);

    printf("Enter clothes expenses:    ");
    scanf("%f", &clothes);

    printf("Enter travel expenses:      ");
    scanf("%f", &travel);

    
    total = food + Extra + clothes+ travel + ACCOMMODATION;

    
    printf("\nThe total expenditure this month was Nrs.%.2f\n\n", total);

    return 0;
}