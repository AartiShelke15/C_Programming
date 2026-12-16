#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


bool CheckPallindrome(int Arr[] , int iLength)
{
    int iStart = 0 , iEnd = 0;
    bool bFlag = false;

    iStart = 0;
    iEnd = iLength-1;
    bFlag = true;

    while (iStart < iEnd)
    {
        if(Arr[iStart] != Arr[iEnd])
        {
            bFlag = false;
            break;
        }
        iStart++;
        iEnd--;
    }
    return bFlag; 
}

int main()
{
    int *ptr = NULL;
    int iSize = 0 , iCnt = 0 ;
    bool bRet = false;

    printf("Number of elements : \n"); 
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));
    if(NULL == ptr) 
    {
        printf("Error : Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elemnets : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    bRet = CheckPallindrome(ptr,iSize);

    if(bRet == true)
    {
        printf("Array is pallindrome\n");
    }
    else
    {
        printf("Array is not pallindrome\n");
    }

    free(ptr);
    
    return EXIT_SUCCESS;
}