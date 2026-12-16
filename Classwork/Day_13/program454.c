#include<stdio.h>
#include<stdlib.h>

//Iteration using while
void Display()
{
    int iCnt = 0;
    
    iCnt = 1;
    
    if(iCnt <= 3)
    {
        printf("Jay Ganesh\n");
        iCnt++;
        Display();
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}