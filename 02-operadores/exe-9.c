#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main()
{
    system("cls");

    //variables
    bool hasALicense = true;
    bool minimumAge = false;

    //logical OR
    bool blocked = hasALicense || minimumAge;

    //dataOutput
    printf("Bloqueado: %d\n", blocked);

    return 0;
}