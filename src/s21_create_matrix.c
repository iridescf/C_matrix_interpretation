#include "s21_matrix.h"

int s21_create_matrix(int rows, int columns, matrix_t *result) {
  int exit_code = OK;
  result->matrix = NULL;
  if (rows > 0 && columns > 0 /*&& result != NULL*/) {
    exit_code = allocate_matrix(rows, columns, result);
  } else {
    exit_code = ERR_INCORRECT;
  }
  return exit_code;
}