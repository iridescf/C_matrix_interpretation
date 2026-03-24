#include "test.h"

START_TEST(test_1) {
  matrix_t one = {};

  s21_create_matrix(2, 2, &one);
  one.matrix[0][0] = 1.2;
  one.matrix[0][1] = 1.3;
  one.matrix[1][0] = 1.4;
  one.matrix[1][1] = 1.5;
  ck_assert_int_eq(s21_transpose(&one, NULL), ERR_INCORRECT);
  s21_remove_matrix(&one);
}
END_TEST

START_TEST(test_2) {
  matrix_t result = {};
  s21_create_matrix(2, 2, &result);
  ck_assert_int_eq(s21_transpose(NULL, &result), ERR_INCORRECT);
  s21_remove_matrix(&result);
}
END_TEST

START_TEST(test_3) {
  matrix_t one = {};
  matrix_t result = {};
  s21_create_matrix(2, 2, &result);
  s21_create_matrix(-2, 2, &one);

  ck_assert_int_eq(s21_transpose(&one, &result), ERR_INCORRECT);
  s21_remove_matrix(&result);
  s21_remove_matrix(&one);
}
END_TEST

START_TEST(test_4) {
  matrix_t one = {};
  matrix_t result = {};
  matrix_t exp_res = {};
  s21_create_matrix(3, 2, &one);
  one.matrix[0][0] = 1.2;
  one.matrix[0][1] = 1.3;

  one.matrix[1][0] = 2.5;
  one.matrix[1][1] = 2.6;

  one.matrix[2][0] = 3.8;
  one.matrix[2][1] = 3.9;

  s21_create_matrix(2, 3, &exp_res);
  exp_res.matrix[0][0] = 1.2;
  exp_res.matrix[0][1] = 2.5;
  exp_res.matrix[0][2] = 3.8;

  exp_res.matrix[1][0] = 1.3;
  exp_res.matrix[1][1] = 2.6;
  exp_res.matrix[1][2] = 3.9;

  ck_assert_int_eq(s21_transpose(&one, &result), OK);
  ck_assert_int_eq(s21_eq_matrix(&exp_res, &result), SUCCESS);
  s21_remove_matrix(&one);
  s21_remove_matrix(&result);
  s21_remove_matrix(&exp_res);
}
END_TEST

START_TEST(test_5) {
  matrix_t one = {};
  matrix_t result = {};
  matrix_t eq_matrix = {};
  s21_create_matrix(2, 3, &one);
  s21_create_matrix(3, 2, &eq_matrix);
  one.matrix[0][0] = 1.1, one.matrix[0][1] = 2.2, one.matrix[0][2] = 3.3;
  one.matrix[1][0] = 4.4, one.matrix[1][1] = 5.5, one.matrix[1][2] = 6.6;
  ck_assert_int_eq(s21_transpose(&one, &result), OK);
  eq_matrix.matrix[0][0] = 1.1, eq_matrix.matrix[0][1] = 4.4;
  eq_matrix.matrix[1][0] = 2.2, eq_matrix.matrix[1][1] = 5.5;
  eq_matrix.matrix[2][0] = 3.3, eq_matrix.matrix[2][1] = 6.6;
  ck_assert_int_eq(s21_eq_matrix(&result, &eq_matrix), SUCCESS);
  ck_assert_int_eq(result.rows, 3);
  ck_assert_int_eq(result.columns, 2);
  s21_remove_matrix(&one);
  s21_remove_matrix(&eq_matrix);
  s21_remove_matrix(&result);
}
END_TEST

Suite *transpose_test(void) {
  Suite *s = suite_create("transpose_test");
  TCase *tc = tcase_create("transpose_test");
  tcase_add_test(tc, test_1);
  tcase_add_test(tc, test_2);
  tcase_add_test(tc, test_3);
  tcase_add_test(tc, test_4);
  tcase_add_test(tc, test_5);

  suite_add_tcase(s, tc);
  return s;
}