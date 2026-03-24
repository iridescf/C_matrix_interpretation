#include "s21_matrix.h"

int s21_sub_matrix(matrix_t *A, matrix_t *B, matrix_t *result) {
  int exit_code = OK;
  if (!matrix_exist(A) || !matrix_exist(B) || !result || !valid_matrix(A) ||
      !valid_matrix(B)) {
    exit_code = ERR_INCORRECT;
    return exit_code;
  }
  if (!eq_size(A, B)) {
    exit_code = ERROR;
    return exit_code;
  }
  exit_code = s21_create_matrix(A->rows, A->columns, result);
  if (!exit_code) {
    for (int i = 0; i < A->rows; i++) {
      for (int j = 0; j < A->columns; j++) {
        double matrix_part = A->matrix[i][j] - B->matrix[i][j];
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