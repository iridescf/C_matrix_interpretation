#include "s21_matrix.h"

int s21_inverse_matrix(matrix_t *A, matrix_t *result) {
  int exit_code = OK;
  if (!result || !matrix_exist(A) || !valid_matrix(A)) {
    exit_code = ERR_INCORRECT;
    return exit_code;
  }
  if (!matrix_is_square(A)) {
    exit_code = ERROR;
    return exit_code;
  }
  double det = 0.0;
  exit_code = s21_determinant(A, &det);
  if (det != 0) {
    double tmp = 1.0 / det;
    if (A->rows == 1) {
      exit_code = s21_mult_number(A, tmp, result);
    } else {
      exit_code = s21_calc_complements(A, result);
      matrix_t temp;
      exit_code = s21_transpose(result, &temp);
      s21_remove_matrix(result);
      exit_code = s21_mult_number(&temp, tmp, result);
      s21_remove_matrix(&temp);
    }
  } else {
    exit_code = ERROR;
  }

  return exit_code;
}