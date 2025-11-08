#include <stdio.h>
#include <locale.h>
#include <windows.h>
#include <stdlib.h>

int main()
{
    UINT CPAGE_UTF8 = 65001;
    UINT CPAGE_DEFAULT = GetConsoleOutputCP();
    SetConsoleOutputCP(CPAGE_UTF8);
    system("cls");

    //variables
    float num, doub, triple, half;

    //dataInput
    printf("Informe um número: ");
    scanf("%f", &num);

    //calculation
    doub = num * 2;
    triple = num * 3;
    half = num / 2;

    //dataOutput
    printf("\nO dobro de %.2f é %.2f", num, doub);
    printf("\nO triplo de %.2f é %.2f", num, triple);
    printf("\nA metade de %.2f é %.2f", num, half);

    SetConsoleOutputCP(CPAGE_DEFAULT);
    return 0;
}