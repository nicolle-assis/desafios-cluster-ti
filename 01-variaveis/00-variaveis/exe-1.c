#include <stdio.h>
#include <locale.h>
#include <windows.h>
#include <stdio.h>

int main()
{
    UINT CPAGE_UTF8 = 65001;
    UINT CPGAGE_DEFAULT = GetConsoleOutputCP();
    SetConsoleOutputCP(CPAGE_UTF8);

    char name[30];
    system("cls");

    printf("Informe o seu nome: ");
    scanf("%s", name);

    printf("Olá, %s.", name);


    SetConsoleOutputCP(CPGAGE_DEFAULT);
    return 0;
}