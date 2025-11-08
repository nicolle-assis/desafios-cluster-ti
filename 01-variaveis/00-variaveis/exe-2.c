#include <stdio.h>
#include <stdbool.h>
#include <locale.h>
#include <windows.h>
#include <stdlib.h>

int main()
{
    UINT CPAGE_UTF8 = 65001;
    UINT CPAGE_DEFAULT =GetConsoleOutputCP();
    SetConsoleOutputCP(CPAGE_UTF8);

    //variables
    int age = 20;
    float height = 1.65;
    bool study = true;
    system("cls");

    //data input
    printf("Idade: %d anos.\n", age);
    printf("Altura: %.2fm.\n", height);
    printf("Status dos estudos: %d - estudando\n", study);
    

 
    SetConsoleOutputCP(CPAGE_DEFAULT);
    return 0;
}