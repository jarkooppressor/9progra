#ifndef MATRIXFUNC_H
#define MATRIXFUNC_H
#include <stddef.h>

void set_size(size_t *rows, size_t *cols);
void fill_matrix(double *matptr, size_t rows, size_t cols);
void print_matrix(const double *matptr, size_t rows, size_t cols);

//7
void revun_borovoy(const double *matptr, size_t rows, size_t cols);
//13
size_t bolshe_chem_k(const double *matptr, size_t rows, size_t cols, double k);
//22
int sibguti_negative(const double *matptr, size_t rows, size_t cols, double *result);

#endif