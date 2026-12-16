#include<stdio.h>
#include<stdlib.h>

//String start...

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter String : \n");
    scanf("%[^'\n']s",Arr);

    printf("Enter String is : %s\n",Arr);

    return EXIT_SUCCESS;
}