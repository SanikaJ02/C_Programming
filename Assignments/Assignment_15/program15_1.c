/*
///////////////////////////////////////////////////////////
Function Name : main
Description   : Accepts and displays the name of the user
Input         : String
Output        : Displays the name
Author        : Sanika Jagtap
Date          : 20/12/2026
//////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

int main()
{
    char name [30];

    printf("Enter your name: ");
    scanf("%s",name);

    printf("Your name is %s",name);

    return EXIT_SUCCESS;
}
