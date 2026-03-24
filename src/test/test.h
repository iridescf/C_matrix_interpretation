#ifndef TEST_H
#define TEST_H

#include <check.h>
#include <stdio.h>

#include "../s21_matrix.h"

Suite *create_remove_matrix_test(void);
Suite *test_eq(void);
Suite *sum_test(void);
Suite *sub_test(void);
Suite *mult_numb_test(void);
Suite *test_mult_matrix(void);
Suite *transpose_test(void);
Suite *test_determinant(void);
Suite *test_calc_complements(void);
Suite *test_invers(void);

#endif  //_TEST_H