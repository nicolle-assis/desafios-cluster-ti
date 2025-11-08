#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#define M_PI 3.14159265358979323846 

int main()
{
    system("cls");
    float area, radius = 4;

    area = M_PI * pow(radius, 2);

    printf("Area do circulo: %.2f", area);

    return 0;
}