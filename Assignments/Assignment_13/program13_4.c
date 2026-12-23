/*
///////////////////////////////////////////////////////////
Function Name : MultDigits
Description   : Calculates multiplication of all digits
                of a given number
Input         : Integer
Output        : Returns multiplication of all digits
Author        : Sanika Jagtap
Date          : 19/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

int MultDigits(int iNo)
{
    int iDigit = 0, iMult = 1;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        iMult = iMult * iDigit;

        iNo = iNo / 10;
    }

    return iMult;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: \n");
    scanf("%d",&iValue);

    iRet = MultDigits(iValue);

    printf("Multiplication of all digits is: %d\n",iRet);

    return EXIT_SUCCESS;

}
