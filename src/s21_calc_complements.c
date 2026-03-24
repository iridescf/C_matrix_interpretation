#include "s21_matrix.h"

int s21_calc_complements(matrix_t *A, matrix_t *result) {
  int exit_code = OK;
  if (!matrix_exist(A) || !result || !valid_matrix(A)) {
    exit_code = ERR_INCORRECT;
    return exit_code;
  }
  if (!matrix_is_square(A)) {
    exit_code = ERROR;
    return exit_code;
  }
  if (A->rows == 1) {
    exit_code = s21_create_matrix(1, 1, result);
    if (exit_code != ERROR) {
      result->matrix[0][0] = A->matrix[0][0];
    }
  } else if (s21_create_matrix(A->rows, A->columns, result) != ERROR) {
    for (int i = 0; i < A->rows; i++) {
      for (int j = 0; j < A->columns; j++) {
        matrix_t minors = minor_matrix(A, i, j);
        double det = 0;
        s21_determinant(&minors, &det);
        result->matrix[i][j] = det * pow(-1, i + j);
        s21_remove_matrix(&minors);
      }
    }
  } else {
    exit_code = ERROR;
  }

  return exit_code;
}
