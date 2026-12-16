#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    int iCnt = 0; 
    
    iCnt = 1;
    while(iCnt <= iNo)
    {
        printf("*\n");
        iCnt++;
    }
}

int main()
{
    int iValue = 0;

    printf("Enter the frequency : \n");
    scanf("%d",&iValue);

    Display(iValue);
    
    printf("End of main\n");

    return EXIT_SUCCESS;
}