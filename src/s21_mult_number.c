#include "s21_matrix.h"

int s21_mult_number(matrix_t *A, double number, matrix_t *result) {
  int exit_code = OK;
  if (!matrix_exist(A) || !result || !valid_matrix(A)) {
    exit_code = ERR_INCORRECT;
    return exit_code;
  }
  exit_code = s21_create_matrix(A->rows, A->columns, result);
  if (!exit_code) {
    for (int i = 0; i < A->rows; i++) {
      for (int j = 0; j < A->columns; j++) {
        double matrix_part = A->matrix[i][j] * number;
        if (isfinite(matrix_part)) {
          result->matrix[i][j] = matrix_part;
        } else {
          exit_code = ERROR;
          break;
        }
      }
    }
  }

  return exit_code;
}