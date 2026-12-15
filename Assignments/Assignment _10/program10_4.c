/*
///////////////////////////////////////////////////////////
Function Name : FhtoCelsius
Description   : Converts temperature from Fahrenheit
                to Celsius
Input         : Float
Output        : Returns temperature in Celsius
Author        : Sanika Jagtap
Date          : 13/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

double FhtoCs(float fTemp)
{
    float fResult = 0.0;

    fResult = (fTemp - 32) * 5 / 9;

    return fResult;
}

int main()
{
    float fValue = 0.0;
    double dRet = 0.0;

    printf("Enter the temperature in Fahrenheit:\n");
    scanf("%f",&fValue);

    dRet = FhtoCs(fValue);

    printf("Temperature in Celsius is : %lf\n",dRet);

    return EXIT_SUCCESS;
}
