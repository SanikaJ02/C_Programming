/*
///////////////////////////////////////////////////////////
Function Name : CheckTriangle
Description   : Check whether the triangle is valid or not based on the sides of triangle
Input         : Integer , Integer , Integer
Output        : Displays whether the triangle is valid or not
Author        : Sanika Jagtap
Date          : 10/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

void CheckTriangle(int iSide1 , int  iSide2 , int iSide3)
{
    if(iSide1 < 0 || iSide2 < 0 || iSide3 < 0)
    {
        printf("Invalid Input");
    }
    else if((iSide1 + iSide2 > iSide3) && (iSide2 + iSide3 > iSide1) && (iSide1 + iSide3 > iSide2))
    {
        printf("Valid Triangle");
    }
    else
    {
        printf("Not Valid Triangle");
    }
}

int main()
{
    int iSide1 , iSide2 , iSide3 = 0;
     
    printf("Enter three sides : \n");
    scanf("%d %d %d", &iSide1 , &iSide2 , &iSide3);

    CheckTriangle(iSide1 , iSide2 , iSide3);

    return EXIT_SUCCESS;
}
