#include <stdio.h>
#include <locale.h>
#include <windows.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    UINT CPAGE_UTF8 = 65001;
    UINT CPAGE_DEFAUL = GetConsoleOutputCP();
    SetConsoleOutputCP(CPAGE_UTF8);

    //variables
    char firstName[30] = "Nicolle"; 
    char lastName[30] = "Assis";
    char fullName[30];
    system("cls");

    //string concatenation
    strcpy(fullName, firstName);
    strcat(fullName, " ");
    strcat(fullName, lastName);

    //dataOutput
    printf("Nome Completo: %s", fullName);
    
    SetConsoleOutputCP(CPAGE_DEFAUL);
    return 0; 
}