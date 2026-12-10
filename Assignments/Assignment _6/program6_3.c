/*
///////////////////////////////////////////////////////////
Function Name : CaculateDiscount
Description   : Calculates discount based on the amount
Input         : Float (Amount)
Output        : Displays total amount after discount
Author        : Sanika Jagtap
Date          : 10/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

void CalculateDiscount (float fAmount)
{
    float fDiscount = 0.0f;
    float fFinalAmount = 0.0f;

    if(fAmount< 0)
    {
        printf("Invalid Amount");
    }
    else if(fAmount < 1000)
    {
        fFinalAmount = fAmount;
        printf("Final Amount = %.2f", fFinalAmount);
    }
    else if(fAmount < 5000)
    {
        fDiscount = fAmount * 0.10;
        fFinalAmount = fAmount - fDiscount;
        printf("Final Amount = %.2f", fFinalAmount);
    }
    else
    {
        fDiscount = fAmount * 0.20;
        fFinalAmount = fAmount-fDiscount;
        printf("Final Amount = %.2f", fFinalAmount);

    }
}

int main()
{
    float fAmount = 0.0f;

    printf("Enter the total bill amount : \n");
    scanf("%f", &fAmount);
    CalculateDiscount(fAmount);
}
