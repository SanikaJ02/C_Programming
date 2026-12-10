/*
///////////////////////////////////////////////////////////
Function Name : CalculateBonus
Description   : Calculates bonus based on salary and years of service
Input         : Float , Integer
Output        : Displays bonus amount
Author        : Sanika Jagtap
Date          : 10/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

void CalculateBonus(float fSalary , int iYears)
{
    float fBonus = 0.0f;

    if(fSalary < 0 || iYears < 0)
    {
        
    }
    else if(iYears > 10)
    {
        fBonus = fSalary * 0.15;
        printf("Bonus = %.2f", fBonus);
    }
    else if(iYears >= 5)
    {
        fBonus = fSalary * 0.10;
        printf("Bonus = %.2f", fBonus);
    }
    else
    {
        fBonus = fSalary * 0.05;
        printf("Bonus = %.2f", fBonus);
    }
}

int main()
{
    float fSalary = 0.0f;
    int iYears = 0;

    printf("Enter salary and years of service : \n");
    scanf("%f %d", &fSalary, &iYears);

    CalculateBonus(fSalary, iYears);

    return EXIT_SUCCESS;
}
