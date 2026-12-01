#include <stdio.h>
#include "matrixfunc.h"

#define MAX 20

int main(void) {
    double mat[MAX][MAX];
    size_t rows = 0, cols = 0;
    char choice;
    int running = 1;

    while (running) {
        printf("\n    МЕНЮ    \n");
        printf("a  Задать размер матрицы (строки, столбцы)\n");
        printf("b  Заполнить матрицу\n");
        printf("c  Представление матрицы (значения, адреса элементов)\n");
        printf("d  Вычисление суммы элементов каждого столбца страницы\n");
        printf("e  Определение количества элемнтов, значения которых выше заданного k\n");
        printf("f  Поиск значения последнего отрицательного элемента матрицы при обходе по строкам\n");
        printf("g  Выход\n");
        printf("Выберите пункт: ");

        if (scanf(" %c", &choice) != 1) {
            break;
        }
        int hh;
        while ((hh = getchar()) != '\n' && hh != EOF);
        
        switch (choice) {
            case 'a':
                set_size(&rows, &cols);
                break;

            case 'b':
                if (rows == 0 || cols == 0)
                    printf("Сначала задайте размер (пункт a).\n");
                else
                    fill_matrix(&mat[0][0], rows, cols);
                break;

            case 'c':
                if (rows == 0)
                    printf("Матрица пуста.\n");
                else
                    print_matrix(&mat[0][0], rows, cols);
                break;

            case 'd':
                if (rows == 0)
                    printf("Матрица пуста.\n");
                else
                    revun_borovoy(&mat[0][0], rows, cols);
                break;

            case 'e': {
                double k;
                if (rows == 0) {
                    printf("Матрица пуста.\n");
                } 
                else {
                    printf("Введите k: ");
                    if (scanf("%lf", &k) == 1) {
                        printf("Количество элементов > %.2f: %zu\n", k, bolshe_chem_k(&mat[0][0], rows, cols, k));
                    }
                     else {
                        printf("Ошибка ввода.\n");
                        int ch;
                        while ((ch = getchar()) != '\n' && ch != EOF);
                    }
                }
                break;
            }

            case 'f': {
                double val;
                if (rows == 0) {
                    printf("Матрица пуста.\n");
                } 
                else if (sibguti_negative(&mat[0][0], rows, cols, &val)) {
                    printf("Последний отрицательный элемент: %.2f\n", val);
                } 
                else {
                    printf("Отрицательных элементов нет.\n");
                }
                break;
            }

            case 'g':
                running = 0;
                printf("Выход.\n");
                break;

            default:
                printf("Неверный пункт меню.\n");
                break;
        }
    }
    return 0;
}