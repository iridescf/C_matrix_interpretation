#include "s21_matrix.h"

int s21_transpose(matrix_t *A, matrix_t *result) {
  int exit_code = OK;
  if (!matrix_exist(A) || !valid_matrix(A) || !result) {
    exit_code = ERR_INCORRECT;
    return exit_code;
  }
  exit_code = s21_create_matrix(A->columns, A->rows, result);
  if (!exit_code) {
    for (int i = 0; i < A->rows; i++) {
      for (int j = 0; j < A->columns; j++) {
        result->matrix[j][i] = A->matrix[i][j];
      }
    }
  }
  return exit_code;
}
