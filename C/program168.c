#include<stdio.h>
#include<stdlib.h>

float  AverageDigit( int ino)
{
    int iDigit = 0;
    float  iSum = 0;
    int iCount = 0;
    float fAns=0.0f;
    
    while(ino !=0)
    {
        iDigit = ino % 10 ;

        iSum = iSum + iDigit;
        iCount ++;

        ino = ino / 10;
    }

    fAns= iSum / iCount;
    return fAns;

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