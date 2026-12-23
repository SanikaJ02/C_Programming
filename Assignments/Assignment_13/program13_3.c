/*
///////////////////////////////////////////////////////////
Function Name : CountRange
Description   : Counts digits between 3 and 7 in a number
Input         : Integer
Output        : Returns the count of digits between 3 and 7
Author        : Sanika Jagtap
Date          : 19/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

int CountRange(int iNo)
{
    int iDigit = 0, iCnt = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit >= 3 && iDigit <= 7)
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

    printf("Enter the number : \n");
    scanf("%d",&iValue);

    iRet = CountRange(iValue);

    printf("Count of digits between 3 and 7 is %d \n",iRet);

    return EXIT_SUCCESS;
    

}
