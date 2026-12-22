#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool CheckPalindrome(int iNo)
{
    int iDigit = 0; 
    bool iRev = true ;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        iRev = (iRev * 10) + iDigit;

        iNo = iNo/10;
    }

    if(iRev == iNo)        // issue // iNo becomes 0
    {
        return true;

    }
    else 
    {
        return false;
    }

}

int main()
{
    int iValue = 0 ;
    bool bRet = false;
  

    printf("Enter number ");
    scanf("%d",&iValue);

    bRet = CheckPalindrome(iValue);

    if(bRet == true)
    {
        printf(" it is a palindrome");
    }
    else
    {
        printf(" it is NOT a palindrome");
    }


  
}

