/*
///////////////////////////////////////////////////////////
Function Name : Display
Description   : Accepts a number and displays a number line
                from negative value to positive value
Input         : Integer
Output        : Displays negative numbers, zero and positive
                numbers
Author        : Sanika Jagtap
Date          : 10/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    int iCnt = 0;

    if(iNo<0)
    {
        iNo - -iNo;
    }

    for(iCnt = -iNo; iCnt <= iNo; iCnt++)
    {
        printf("%d\t", iCnt);
    }

}

int main()
{
    int iValue = 0;

    printf("Enter a number : \n");
    scanf("%d", &iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}
