#include "s21_matrix.h"

int allocate_matrix(int rows, int columns, matrix_t *result) {
  int exit_code = OK;
  result->matrix = (double **)calloc(rows, sizeof(double *));
  if (result->matrix != NULL) {
    for (int i = 0; i < rows; i++) {
      result->matrix[i] = (double *)calloc(columns, sizeof(double));
      if (result->matrix[i] == NULL) {
        for (int j = 0; j < i; j++) {
          free(result->matrix[j]);
        }
        free(result->matrix);
        result->matrix = NULL;
        exit_code = ERROR;
        break;
      }
      result->rows = rows;
      result->columns = columns;
    }
  } else {
    exit_code = ERROR;
  }

  return exit_code;
}

int valid_matrix(matrix_t *A) {
  int result = FAILURE;
  if (A->rows > 0 && A->columns > 0 && A) {
    result = SUCCESS;
  }
  return result;
}

int eq_size(matrix_t *A, matrix_t *B) {
  int result = FAILURE;
  if (A->columns == B->columns && A->rows == B->rows && A && B) {
    result = SUCCESS;
  }
  return result;
}

int matrix_exist(matrix_t *A) {
  int result = FAILURE;
  if (A && A->matrix != NULL) {
    result = SUCCESS;
  }
  return result;
}

int matrix_is_square(matrix_t *A) {
  int result = FAILURE;
  if (A && A->rows == A->columns) {
    result = SUCCESS;
  }
  return result;
}

matrix_t minor_matrix(matrix_t *A, int rows, int columns) {
  matrix_t minor;
  s21_create_matrix(A->rows - 1, A->columns - 1, &minor);
  int x = 0;
  for (int i = 0; i < A->rows; i++) {
    if (i != rows) {
      int y = 0;
      for (int j = 0; j < A->columns; j++) {
        if (j != columns) {
          minor.matrix[x][y] = A->matrix[i][j];
          y++;
        }
      }
      x++;
    }
  }
  return minor;
}