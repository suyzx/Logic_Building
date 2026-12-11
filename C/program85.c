/*
---------------------------------------------
           Operation &&
---------------------------------------------
Result1       Result2          Final Result
---------------------------------------------
TRUE          TRUE                 TRUE
TRUE          FALSE                FALSE
FALSE         TRUE                 FALSE       //short circuit
FALSE         FALSE                FALSE       //short circuit
---------------------------------------------
*/
#include<stdio.h>
#include<stdlib.h>

void CheckDivisible(int iNo)
{
    if(((iNo % 5) == 0) && ((iNo % 3) == 0) )
    {
        printf("Number is divisible\n");
    }
    else
    {
        printf("Not Divisible\n");
    }

}

int main()
{
    int iValue=0;
    printf("Enter Number : \n");
    scanf("%d",&iValue);

    CheckDivisible(iValue);

    return EXIT_SUCCESS;
}