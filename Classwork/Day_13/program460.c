#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 1; // Issue resloved due to static storage class.
    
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

    printf("End of main\n");
    
    return EXIT_SUCCESS;
}