#include <stdio.h>
#include <locale.h>
#include <math.h>
int main()
{
    setlocale(LC_ALL, "RUS");
    printf("Домашнее задание по Lab4. Вариант 6\n");
    printf("Создать программу вычисления указанной величины.\nРезультат проверить при заданных исходных значениях.\n");
    double B;
    float x = 16.55 * pow(10, -3), y = -2.75, z = 0.15;
    B = sqrt(10 * (pow(x, 1. / 3) + pow(x, y + 2))) * (pow(asin(z), 2) - fabs(x - y));
    printf("\nОтвет:\n");
    printf("B = %lf\n", fabs(B));

    return 0;
}