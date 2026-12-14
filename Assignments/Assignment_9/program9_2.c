/*
///////////////////////////////////////////////////////////
Function Name : DollarToINR
Description   : Converts US Dollars into Indian Rupees
                considering 1 Dollar = 70 Rupees
Input         : Integer
Output        : Returns amount in Indian Rupees
Author        : Sanika Jagtap
Date          : 12/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

int DollarToINR(int iNo)
{
    int iResult = 0;
    iResult = iNo * 70;
    return iResult;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter amount in US Dollars:\n");
    scanf("%d", &iValue);

    iRet = DollarToINR(iValue);

    printf("Amount in Indian Rupees: %d\n", iRet);

    return 0;
}
