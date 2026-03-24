#include "s21_matrix.h"

int s21_determinant(matrix_t *A, double *result) {
  int exit_code = OK;

  if (!result || !matrix_exist(A) || !valid_matrix(A)) {
    exit_code = ERR_INCORRECT;
    return exit_code;
  }

  if (!matrix_is_square(A)) {
    exit_code = ERROR;
    return exit_code;
  }

  if (A->rows == 1) {
    *result = A->matrix[0][0];
  } else if (A->rows == 2) {
    *result =
        A->matrix[0][0] * A->matrix[1][1] - (A->matrix[1][0] * A->matrix[0][1]);
  } else {
    matrix_t temp;
    exit_code = s21_calc_complements(A, &temp);
    for (int i = 0; i < A->rows; i++) {
      *result += A->matrix[0][i] * temp.matrix[0][i];
    }
    if (exit_code != ERROR) {
      s21_remove_matrix(&temp);
    }
  }

  return exit_code;
}