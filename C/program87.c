#include<stdio.h>
#include<stdlib.h>

void CheckDivisible(int iNo)
{
    if(((iNo % 5) == 0) )
    {

        if(((iNo % 3) == 0))
        {
            printf("divisible");    
        }
        else
        {
                    printf("Not Divisible\n");

        }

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