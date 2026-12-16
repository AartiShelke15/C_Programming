#include<stdio.h>
#include<stdlib.h>

//String start...

void Display(char *str)
{
    while(*str != '\0')
    {
        printf("%c\n",*str);
        str++;
    }
}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter String : \n");
    scanf("%[^'\n']s",Arr);

    Display(Arr);

    return EXIT_SUCCESS;
}