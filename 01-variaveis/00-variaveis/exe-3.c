#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main()
{
    system("cls");

    char message[50] = "Bem vindo(a) ao curso";
    printf("%s", message);

    printf("\n---------------------------");

    strcpy(message, "\nCurso iniciado com sucesso!");
    printf("%s", message);

    return 0;
}