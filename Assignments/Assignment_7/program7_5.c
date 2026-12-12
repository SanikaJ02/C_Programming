/*
///////////////////////////////////////////////////////////
Function Name : MultipleDisplay
Description   : Accepts a number and displays its first
                five multiples
Input         : Integer
Output        : Displays first five multiples of N
Author        : Sanika Jagtap
Date          : 10/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>


void MultipleDisplay(int iNo)
{
    int iCnt = 0;

    for(iCnt = 1; iCnt <= 5; iCnt++)
    {
        printf("%d\n", iNo * iCnt);
    }
}

int main()
{
    int iNo = 0;

    printf("Enter number: ");
    scanf("%d", &iNo);

    MultipleDisplay(iNo);

    return EXIT_SUCCESS;
}
