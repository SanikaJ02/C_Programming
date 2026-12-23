/*
///////////////////////////////////////////////////////////
Function Name : CountEven
Description   : Counts the frequency of even digits in a number
Input         : Integer
Output        : Returns the count of even digits
Author        : Sanika Jagtap
Date          : 19/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

int CountEven(int iNo)
{
    int iDigit = 0, iCnt = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit % 2 == 0)
        {
            iCnt++;
        }

        iNo = iNo / 10;
    }

    return iCnt;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the number:\n");
    scanf("%d",&iValue);

    iRet = CountEven(iValue);

    printf("Count of even digits is %d\n",iRet);

    return EXIT_SUCCESS;
}
