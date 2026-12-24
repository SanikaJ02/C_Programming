/*
///////////////////////////////////////////////////////////
Function Name : FactRev
Description   : Displays all factors of a given number
                in decreasing order
Input         : Integer
Output        : Displays factors in decreasing order
Author        : Sanika Jagtap
Date          : 20/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

void FactRev(int iNo)
{
    int iCnt = 0;

    for(iCnt = iNo/2; iCnt > 0; iCnt--)
    {
        if(iNo % iCnt == 0)
        {
            printf("%d ",iCnt);
        }
    }
}

int main()
{
    int iValue = 0;

    printf("Enter the number: ");
    scanf("%d",&iValue);

    FactRev(iValue);

    return EXIT_SUCCESS;
}
