/*
///////////////////////////////////////////////////////////
Function Name : DisplayDigitRev
Description   : Displays the digits of a number in reverse order
Input         : Integer
Output        : Displays digits in reverse order
Author        : Sanika Jagtap
Date          : 15/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

void DisplayDigitRev(int iNo)
{
    int iDigit = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        printf("%d\t", iDigit);
        iNo = iNo / 10;
    }

}

int main()
{
    int iValue = 0;

    printf("Enter a number:\n");
    scanf("%d",&iValue);

    DisplayDigitRev(iValue);

    return EXIT_SUCCESS;
}
