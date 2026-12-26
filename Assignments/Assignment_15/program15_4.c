/*
///////////////////////////////////////////////////////////
Function Name : Multiply
Description   : Calculates multiplication of three numbers
Input         : Integer, Integer, Integer
Output        : Integer
Author        : Sanika Jagtap
Date          : 20/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

int Multiply(int iNo1, int iNo2, int iNo3)
{
    int iAns = 0;
    iAns = iNo1 * iNo2 * iNo3;
    return iAns;
}

int main()
{
    int iValue1 = 0, iValue2 = 0, iValue3 = 0, iRet = 0;

    printf("Enter first number:\n");
    scanf("%d",&iValue1);

    printf("Enter second number:\n");
    scanf("%d",&iValue2);

    printf("Enter third number:\n");
    scanf("%d",&iValue3);

    iRet = Multiply(iValue1, iValue2, iValue3);

    printf("Multiplication of three numbers is %d\n",iRet);

    return EXIT_SUCCESS;
}
