/*   (personalised) */

#include <stdio.h>

int main()
{
  
    float food = 200000.0f;       
    float Extra = 120000.0f;    
    float clothes = 80000.0f;     
    float total;                  

    
    total = food + Extra + clothes;

    printf("The total expenditure this month was Nrs.%.2f\n\n", total);

    return 0;
}