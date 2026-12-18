/*
///////////////////////////////////////////////////////////
Function Name : RangeSumEven
Description   : Returns the addition of all even numbers
                between the given range
Input         : Integer, Integer
Output        : Returns the sum of even numbers
Author        : Sanika Jagtap
Date          : 14/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>
int RangeSumEven(int iStart, int iEnd)
{
    if(iStart > iEnd)
    {
        printf("Invalid range\n");
        return;
    }

    int iSum = 0;

    for(int iCnt = iStart; iCnt <= iEnd; iCnt++)
    {   
        if(iCnt % 2 == 0)
        {
            iSum = iSum + iCnt;
        }
        
    }

    return iSum;
}

int main()
{
    int iValue1 = 0;
    int iValue2 = 0;
    int iRet = 0;

    printf("Enter the starting number:\n");
    scanf("%d", &iValue1);

    printf("Enter the ending number:\n");
    scanf("%d", &iValue2);

    iRet = RangeSumEven(iValue1, iValue2);
    printf("Sum of even numbers in the range is: %d\n", iRet);

    return EXIT_SUCCESS;
}
