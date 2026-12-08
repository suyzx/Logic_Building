#include<stdio.h>
#include<stdlib.h>


int main()
{

    int iCnt=0;
    int iSum=0;

    iCnt=1;

    //iSum=0+1   ->1
    iSum=iSum+iCnt;
    iCnt++;  //2

    //iSum=1+2   ->3
    iSum=iSum+iCnt;
    iCnt++;//3

    //iSum=3+3   ->6
    iSum=iSum+iCnt;
    iCnt++;//4

    //iSum=4+6   ->10
    iSum=iSum+iCnt;
    iCnt++;//5

    //iSum=5+10   ->15
    iSum=iSum+iCnt;
    iCnt++;//6
    

    printf("%d\n",iSum);  //15

    return EXIT_SUCCESS;
}