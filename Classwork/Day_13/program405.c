#include<stdio.h>
#include<stdlib.h>

void strrevX(char *str)
{
    int iLength = 0;
    int iCnt = 0;
    char *start = str;
    char *end = NULL;
    char temp = '\0';

    while (*str != '\0')
    {
        iLength++;
        str++;
    }

    str--;

    end = str;

    while (start < end)
    {
        temp = *start;
        *start = *end;
        *end = temp;
        
        start++;
        end--;
    }    
}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter String : \n");
    scanf("%[^'\n']s",Arr);

    strrevX(Arr);
    printf("Reverse string is : %s\n",Arr);

    return EXIT_SUCCESS;
}