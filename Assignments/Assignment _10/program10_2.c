/*
///////////////////////////////////////////////////////////
Function Name : CalculateArea
Description   : Calculates the area of a rectangle
Input         : Float, Float
Output        : Returns area of the rectangle
Author        : Sanika Jagtap
Date          : 13/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

double RectArea (float fWidth , float fHeight)
{
    float fArea = 0.0;

    fArea = fWidth * fHeight;

    return fArea;
}

int main()
{
    float fValue1 = 0.0;
    float fValue2 = 0.0;
    double dRet = 0.0;

    printf("Enter the width of the rectangle:\n");
    scanf("%f",&fValue1);

    printf("Enter the height of the rectangle:\n");
    scanf("%f",&fValue2);

    dRet = RectArea(fValue1,fValue2);

    printf("Area of the rectangle is : %lf\n",dRet);

    return EXIT_SUCCESS;
}
