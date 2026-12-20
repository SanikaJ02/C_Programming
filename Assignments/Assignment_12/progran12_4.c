/*
///////////////////////////////////////////////////////////
Function Name : CountFour
Description   : Counts the frequency of digit 4 in a number
Input         : Integer
Output        : Returns the frequency of digit 4
Author        : Sanika Jagtap
Date          : 16/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>


int CountTwo(int iNo)
{
    int iDigit = 0;
    int iFreq = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit == 4)
        {
            iFreq++;
        }

        iNo = iNo / 10;

    }

    return iFreq;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the number:\n");
    scanf("%d",&iValue);

    iRet = CountTwo(iValue);

    printf("Frequency of digit 4 is %d\n",iRet);

    return EXIT_SUCCESS;
}
