/*
---------------------------------------------
           Operation ||  (logical OR  operator)
---------------------------------------------
Result1       Result2          Final Result
---------------------------------------------
TRUE          TRUE                 TRUE        //short circuit
TRUE          FALSE                TRUE        //short circuit
FALSE         TRUE                 TRUE     
FALSE         FALSE                FALSE      
---------------------------------------------
*/
#include<stdio.h>
#include<stdlib.h>

void CheckDivisible(int iNo)
{
    if(((iNo % 5) == 0) || ((iNo % 3) == 0) )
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