/*
///////////////////////////////////////////////////////////
Function Name : ChechAdmission
Description   : Check admission ellibibility based on marks obtained and age
Input         : Float , Integer
Output        : Displays whether the student is eligible for admission or not
Author        : Sanika Jagtap
Date          : 10/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

void CheckAdmission(float fMarks , int iAge)
{
    if(fMarks < 0 || fMarks > 100 || iAge < 0)
    {
        printf("Invalid Input");
    }
    else if(fMarks >= 60 && iAge  >= 17)
    {
        printf("Elligible for Admission");
    }
    else
    {
        printf("Not Elligible for Admission");
    }
}

int main()
{
    float fMarks = 0.0f;
    int iAge = 0;

    printf("Enter marks and age : \n");
    scanf("%f %d", &fMarks, &iAge);
    CheckAdmission(fMarks, iAge);
    
    return EXIT_SUCCESS;
}

