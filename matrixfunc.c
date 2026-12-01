#include "matrixfunc.h"
#include <stdio.h>

void set_size(size_t *rows, size_t *cols) {
    long r, c;
    printf("Введите число строк и столбцов: ");
    if (scanf("%ld %ld", &r, &c) != 2 || r < 1 || r > 20 || c < 1 || c > 20) {
        printf("Неверный размер. создаю матрицу 3x3.\n");
        *rows = 3;
        *cols = 3;
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF);
    } 
    else {
        *rows = (size_t)r;
        *cols = (size_t)c;
    }
}

void fill_matrix(double *matptr, size_t rows, size_t cols)
{
    size_t i, j;
    printf("Введите элементы матрицы %zux%zu:\n", rows, cols);
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("[%zu][%zu] = ", i, j);
            if (scanf("%lf", matptr + i * cols + j) != 1) {
                *(matptr + i * cols + j) = 0.0;
                int ch;
                while ((ch = getchar()) != '\n' && ch != EOF);
            }
        }
    }
}

void print_matrix(const double *matptr, size_t rows, size_t cols)
{
    size_t i, j;
    printf("\nМатрица (значение | адрес):\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%8.2f (%p)  ", *(matptr + i * cols + j),
                   (void *)(matptr + i * cols + j));
        }
        printf("\n");
    }
    printf("\n");
}

// 7
void revun_borovoy(const double *matptr, size_t rows, size_t cols) {
    size_t i, j;
    double sum;

    printf("Суммы по строкам:\n");
    for (i = 0; i < rows; i++) {
        sum = 0.0;
        for (j = 0; j < cols; j++) {
            sum += *(matptr + i * cols + j);
        }
        printf("Строка %zu: %.2f\n", i, sum);
    }
}

// 13
size_t bolshe_chem_k(const double *matptr, size_t rows, size_t cols, double k) {
    size_t i, j, count = 0;

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            if (*(matptr + i * cols + j) > k) {
                count++;
            }
        }
    }
    return count;
}

// 22
int sibguti_negative(const double *matptr, size_t rows, size_t cols, double *result) {
    size_t i, j;
    int found = 0;

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            if (*(matptr + i * cols + j) < 0.0) {
                *result = *(matptr + i * cols + j);
                found = 1;
            }
        }
    }
    return found;
}