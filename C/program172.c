#include<stdio.h>
#include<stdlib.h>

int CountDigit(int iNo)
{
    int iDigit = 0;
    int iCount = 0;

    if(iNo<0)
    {
        iNo = -iNo;
    }
    
    while(iNo != 0)
    {
        iDigit = iNo % 10;

        iCount ++;        
        iNo =iNo/10;
    }
    return iCount;
} 

int SumDigit(int iNo)
{
    int iDigit = 0;
    int iSum = 0;

    if(iNo<0)
    {
        iNo = -iNo;
    }
    
    while(iNo != 0)
    {
        iDigit = iNo % 10;

        iSum =iSum + iDigit;
        
        iNo =iNo/10;
    }
    return iSum;
}

float  AverageDigit( int ino)
{
    int iDigit = 0, iSum = 0, iCount =0;
    float fAvg = 0.0f;

    if(ino < 0)
    {
        ino = -ino;
    }
    
    iSum = SumDigit(ino);
    iCount= CountDigit(ino);

    
  fAvg = (float)iSum/(float)iCount;    
    
    return fAvg;    
}

int main()
{
    int iValue = 0;
    float fRet = 0.0f;

    printf("Enter number ");
    scanf("%d",&iValue);

    fRet = AverageDigit(iValue);

    printf("Average of digits is :  %.2f", fRet);     //.2f

    return EXIT_SUCCESS;
}
