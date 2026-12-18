/*
///////////////////////////////////////////////////////////
Function Name : DisplayEven
Description   : Displays all even numbers between the
                given range
Input         : Integer, Integer
Output        : Displays even numbers in the given range
Author        : Sanika Jagtap
Date          : 14/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>
void RangeDisplay(int iStart, int iEnd)
{
    if(iStart > iEnd)
    {
        printf("Invalid range\n");
        return;
    }

    for(int iCnt = iStart; iCnt <= iEnd; iCnt++)
    {   
        if(iCnt % 2 == 0)
        {
            printf("%d\t", iCnt);
        }
        
    }
}

int main()
{
    int iValue1 = 0;
    int iValue2 = 0;

    printf("Enter the starting number:\n");
    scanf("%d", &iValue1);

    printf("Enter the ending number:\n");
    scanf("%d", &iValue2);

    RangeDisplay(iValue1, iValue2);

    return EXIT_SUCCESS;
}
