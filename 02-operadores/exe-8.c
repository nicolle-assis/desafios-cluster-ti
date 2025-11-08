#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main()
{
    system("cls");

    //variables
    bool hasALicense = true;
    bool minimumAge = true;
    bool canDrive = true;

    //function
    if(canDrive == hasALicense && minimumAge)
        printf("Pode dirigir: %d\n", canDrive);

    return 0;
}