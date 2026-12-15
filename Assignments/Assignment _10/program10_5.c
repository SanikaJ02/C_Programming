/*
///////////////////////////////////////////////////////////
Function Name : SquareFeetToMeter
Description   : Converts area from square feet to
                square meter
Input         : Float
Output        : Returns area in square meter
Author        : Sanika Jagtap
Date          : 13/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

double SquareMeter(float fArea)
{
    float fResult = 0.0;

    fResult = fArea * 0.092903;

    return fResult;
}

int main()
{
    float fValue = 0.0;
    double dRet = 0.0;

    printf("Enter the area in square feet:\n");
    scanf("%f",&fValue);

    dRet = SquareMeter(fValue);

    printf("Area in square meter is : %lf\n",dRet);

    return EXIT_SUCCESS;
}
