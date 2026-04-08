/*  extended  */

#include <stdio.h>

int main()
{
    float food = 200000.0f;       
    float Extra = 120000.0f;    
    float clothes = 80000.0f;   
    float accommodation = 600000.0f;   
    float travel         = 150000.0f;  
    float total;

    
    total = food + Extra + clothes + accommodation + travel;
   
    printf("The total expenditure this month was Nrs.%.2f\n\n", total);

    return 0;
}