#include<stdio.h>
#include<stdlib.h>

// Input : 4!
// Output :24 yenr but internally (1 * 2 * 3 * 4)

int Factorial(int iNo)
{
    int iCnt = 0; 
    int iSum = 1;

    iCnt = 1;
    while(iCnt <= iNo)
    {
        iSum = iSum * iCnt;
        iCnt++;
    }
    return iSum;
}

int main()
{
    int iValue = 0 , iRet = 0;

    printf("Enter the frequency : \n");
    scanf("%d",&iValue);

    iRet = Factorial(iValue);
    printf("Factorial is : %d\n",iRet);

    return EXIT_SUCCESS;
}