#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/**
 * @brief Перечислимый тип для выбора способа обмена значений
 */
enum Choice
{
    WITH_THIRD_VARIABLE = 1,
    WITHOUT_THIRD_VARIABLE = 2
};

/**
 * @brief Меняет местами значения переменных с использованием третьей переменной и выводит результат
 * @param first исходное значение первой переменной
 * @param second исходное значение второй переменной
 */
void swapWithThird(const double first, const double second);

/**
 * @brief Меняет местами значения переменных без использования третьей переменной и выводит результат
 * @param first исходное значение первой переменной
 * @param second исходное значение второй переменной
 */
void swapWithoutThird(const double first, const double second);

/**
 * @brief Считывает с клавиатуры значение с плавающей точкой
 * @return Считанное значение
 */
double getDouble();

/**
 * @brief Считывает с клавиатуры целое число
 * @return Считанное значение
 */
int getInt();

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    printf("Enter a: ");
    double a = getDouble();

    printf("Enter b: ");
    double b = getDouble();

    printf("Choose method (%d - with third variable c, %d - without third variable): ",
           WITH_THIRD_VARIABLE, WITHOUT_THIRD_VARIABLE);
    int choice = getInt();

    printf("Before swap: a = %lf, b = %lf\n", a, b);

    switch (choice)
    {
        case WITH_THIRD_VARIABLE:
            swapWithThird(a, b);
            break;
        case WITHOUT_THIRD_VARIABLE:
            swapWithoutThird(a, b);
            break;
        default:
            printf("Error\n");
            exit(1);
    }

    return 0;
}

void swapWithThird(const double first, const double second)
{
    double a = first;
    double b = second;
    double c = a;
    a = b;
    b = c;
    printf("After swap (with third variable c): a = %lf, b = %lf\n", a, b);
}

void swapWithoutThird(const double first, const double second)
{
    double a = first;
    double b = second;
    if (!isfinite(a + b))
    {
        printf("Error: overflow\n");
        exit(1);
    }
    a = a + b;
    b = a - b;
    a = a - b;
    printf("After swap (without third variable): a = %lf, b = %lf\n", a, b);
}

double getDouble()
{
    double value = 0.0;
    if (scanf("%lf", &value) != 1 || !isfinite(value))
    {
        printf("Error\n");
        exit(1);
    }
    return value;
}

int getInt()
{
    int value = 0;
    if (scanf("%d", &value) != 1)
    {
        printf("Error\n");
        exit(1);
    }
    return value;
}
