/*
///////////////////////////////////////////////////////////
Function Name : DPattern
Description   : Accepts a number and displays $ and * symbols in alternate pattern
Input         : Integer
Output        : Displays pattern
Author        : Sanika Jagtap
Date          : 10/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

void Pattern (int iNo)
{
    int iCnt , jCnt = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        for(jCnt = 1; jCnt <= 2; jCnt++)
        {
            if(jCnt == 1)
                printf("$ \t");
            else
                printf("*\t");
        }
    }
}

int main()
{
    int iValue = 0;

    printf("Enter a number : \n");
    scanf("%d", &iValue);

    Pattern(iValue);

    return EXIT_SUCCESS;
}
