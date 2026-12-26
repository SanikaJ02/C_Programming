/*
///////////////////////////////////////////////////////////
Function Name : CalculatePercentage
Description   : Calculates percentage using total marks
                and obtained marks
Input         : Integer, Integer
Output        : Float
Author        : Sanika Jagtap
Date          : 20/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

float CalculatePercentage(int iTotal, int iObtained)
{
    float fPercentage = 0.0f;

    fPercentage = ((float)iObtained / iTotal) * 100;

    return fPercentage;
}

int main()
{
    int iTotal = 0;
    int iObtained = 0;
    float fRet = 0.0f;

    printf("Enter total marks: ");
    scanf("%d", &iTotal);

    printf("Enter obtained marks: ");
    scanf("%d", &iObtained);

    if(iTotal <= 0 || iObtained < 0 || iObtained > iTotal)
    {
        printf("Invalid marks.\n");
        return EXIT_SUCCESS;
    }

    fRet = CalculatePercentage(iTotal, iObtained);

    printf("Percentage is: %.2f%%\n", fRet);

    return EXIT_SUCCESS;
}
