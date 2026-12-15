/*
///////////////////////////////////////////////////////////
Function Name : CalculateArea
Description   : Calculates the area of a circle
Input         : Float
Output        : Returns area of the circle
Author        : Sanika Jagtap
Date          : 13/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

double CircleArea(float fRadius)
{
    float fArea = 0.0;

    fArea = 3.14 * fRadius * fRadius;

    return fArea;
}

int main()
{
    float fValue = 0.0;
    double dRet = 0.0;

    printf("Enter the radius of the circle:\n");
    scanf("%f",&fValue);

    dRet = CircleArea(fValue);

    printf("Area of the circle is : %lf\n",dRet);

    return EXIT_SUCCESS;
}
