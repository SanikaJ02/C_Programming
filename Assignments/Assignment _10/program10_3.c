/*
///////////////////////////////////////////////////////////
Function Name : KMToMeter
Description   : Converts distance from kilometer to meter
Input         : Float
Output        : Returns distance in meter
Author        : Sanika Jagtap
Date          : 13/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

int KMtoMeter(int iNo)
{
    int iResult = 0;

    iResult = iNo * 1000;

    return iResult;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter distance in kilometers:\n");
    scanf("%d",&iValue);

    iRet = KMtoMeter(iValue);

    printf("Distance in meters is : %d\n",iRet);

    return EXIT_SUCCESS;
}
