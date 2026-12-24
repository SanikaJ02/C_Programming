/*
///////////////////////////////////////////////////////////
Function Name : SumNonFact
Description   : Returns the summation of all non-factors
                of a given number
Input         : Integer
Output        : Integer
Author        : Sanika Jagtap
Date          : 20/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

int SunNonFact(int iNo)
{
    int iCnt = 0;
    int iSum = 0;

    for(iCnt=1; iCnt<iNo; iCnt++)
    {
        if(iNo%iCnt!=0)
        {
            iSum = iSum + iCnt;
        }
    }

    return iSum;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the number: ");
    scanf("%d",&iValue);

    iRet = SunNonFact(iValue);

    printf("Sum of non-factors of %d is %d\n",iValue,iRet);

    return EXIT_SUCCESS;
}
