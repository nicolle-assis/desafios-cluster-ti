#include <stdio.h>
#include <stdlib.h>

int main()
{
    system("cls");

    //variables
    int score = 70;

    //operador ternário/ternary operator
    printf("%s\n", (score>=60) ? "Aprovado" : "Reprovado");

    return 0;
}