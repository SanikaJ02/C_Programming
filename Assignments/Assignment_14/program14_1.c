/*
///////////////////////////////////////////////////////////
Function Name : MultFact
Description   : Returns the multiplication of all factors
                of a given number
Input         : Integer
Output        : Integer
Author        : Sanika Jagtap
Date          : 20/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

int MulFact(int iNo)
{
    int iCnt = 0;
    int iMult = 1;

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        if(iNo % iCnt == 0)
        {
            iMult = iMult * iCnt;
        }
    }

    return iMult;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = MulFact(iValue);

    printf("Multiplication of factors is : %d",iRet);

    return EXIT_SUCCESS;
}
