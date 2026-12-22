#include<stdio.h>
#include<stdlib.h>

float  AverageDigit( int ino)
{
    int iDigit = 0, iSum = 0, iCount =0;
    float fAvg = 0.0f;

    if(ino < 0)
    {
        ino = -ino;
    }

    while(ino!=0)
    {
        iDigit = ino % 10;

        iSum = iSum + iDigit;
        iCount++;

        ino = ino/10;
    }

    fAvg = (iSum/iCount);    // need of typecasting
    
    return fAvg;
    
}

int main()
{
    int iValue = 0;
    float fRet = 0.0f;

    printf("Enter number ");
    scanf("%d",&iValue);

    fRet = AverageDigit(iValue);

    printf("Average of digits is :  %f", fRet);

    return EXIT_SUCCESS;
}