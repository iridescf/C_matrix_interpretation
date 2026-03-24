#include "s21_matrix.h"

int s21_eq_matrix(matrix_t *A, matrix_t *B) {
  int result = SUCCESS;
  if (matrix_exist(A) && matrix_exist(B) && eq_size(A, B) && valid_matrix(A) &&
      valid_matrix(B)) {
    for (int i = 0; i < A->rows; i++) {
      for (int j = 0; j < A->columns; j++) {
        if ((fabs(A->matrix[i][j] - B->matrix[i][j])) >= EPS) {
          result = FAILURE;
          break;
        }
      }
    }
  } else {
    result = FAILURE;
  }
  return result;
}