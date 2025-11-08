#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main()
{
    system("cls");

    //variables
    int x = 10; //integer variable
    char y[] = "10"; //string variable
    
    //comparison
    int equal = (x==atoi(y)); //função que converte "10" para 10

    int identical = 0; //sempre falso, pois x é int e y é char

    printf("Sao iguais: %d\n", equal); //true(1)
    printf("Sao identicas: %d\n", identical); //false(0)

    return 0;
}