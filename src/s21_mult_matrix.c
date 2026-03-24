#include "s21_matrix.h"

int s21_mult_matrix(matrix_t *A, matrix_t *B, matrix_t *result) {
  int exit_code = OK;
  if (!matrix_exist(A) || !matrix_exist(B) || !result || !valid_matrix(A) ||
      !valid_matrix(B)) {
    exit_code = ERR_INCORRECT;
    return exit_code;
  }
  if (A->columns != B->rows) {
    exit_code = ERROR;
    return exit_code;
  }
  exit_code = s21_create_matrix(A->rows, B->columns, result);
  if (!exit_code) {
    for (int i = 0; i < result->rows; ++i) {
      for (int j = 0; j < result->columns; ++j) {
        double matrix_part = 0.0;
        for (int k = 0; k < A->columns; ++k) {
          matrix_part += A->matrix[i][k] * B->matrix[k][j];
        }
        if (isinf(fabs(matrix_part)) || isnan(fabs(matrix_part))) {
          exit_code = ERROR;
        }
        if (!exit_code) result->matrix[i][j] = matrix_part;
      }
    }
  }

  return exit_code;
}