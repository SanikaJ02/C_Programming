/*
///////////////////////////////////////////////////////////
Function Name : NonFact
Description   : Displays all non-factors of a given number
Input         : Integer
Output        : Displays non-factors
Author        : Sanika Jagtap
Date          : 20/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

void NonFact(int iNo)
{
    int iCnt = 0;

    for(iCnt = 1; iCnt < iNo; iCnt++)
    {
        if(iNo % iCnt != 0)
        {
            printf("%d ",iCnt);
        }
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number: ");
    scanf("%d",&iValue);

    NonFact(iValue);

    return EXIT_SUCCESS;
}
