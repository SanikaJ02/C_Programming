/*
///////////////////////////////////////////////////////////
Function Name : Number
Description   : Accepts a number and displays it is small , medium or large
Input         : Integer
Output        : Displays small , medium or large
Author        : Sanika Jagtap
Date          : 10/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

void Number(int iNo)
{
    if(iNo < 0)
    {
        printf("Please enter a positive number\n");
    }
    else if(iNo < 50)
    {
        printf("Small\n");
    }
    else if(iNo > 50 && iNo < 100)
    {
        printf("Medium\n");
    }
    else
    {
        printf("Large\n");
    }
}

int main()
{
    int iValue = 0;
    printf("Enter a numnebr : \n");
    scanf("%d",&iValue);

    Number(iValue);

    return EXIT_SUCCESS;
}
