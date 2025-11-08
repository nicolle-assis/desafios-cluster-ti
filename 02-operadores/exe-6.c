#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main()
{
    system("cls");

    //variables
    int age = 18;
    bool ofLegalAge = (age>=18);

    //dataOutput
    printf("Maior de idade: %d\n", ofLegalAge);

    return 0;
}