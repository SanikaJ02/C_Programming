/*
///////////////////////////////////////////////////////////
Function Name : CountDiff
Description   : Returns the difference between summation
                of even digits and summation of odd digits
Input         : Integer
Output        : Integer
Author        : Sanika Jagtap
Date          : 19/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

int CountDiff(int iNo)
{
    int iDigit = 0;
    int iEvenSum = 0;
    int iOddSum = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        if(iDigit % 2 == 0)
        {
            iEvenSum = iEvenSum + iDigit;
        }
        else
        {
            iOddSum = iOddSum + iDigit;
        }

        iNo = iNo / 10;
    
    }

    return (iEvenSum - iOddSum);
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the number\n");
    scanf("%d",&iValue);

    iRet = CountDiff(iValue);

    printf("Difference between summation of even digits and summation of odd digits is %d\n",iRet);

    return 0;
}
