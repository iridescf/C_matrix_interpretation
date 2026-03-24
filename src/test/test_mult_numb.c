#include "test.h"

START_TEST(test_1) {
  matrix_t one = {};
  double number = 2.2;
  s21_create_matrix(2, 2, &one);
  one.matrix[0][0] = 1.2;
  one.matrix[0][1] = 1.3;
  one.matrix[1][0] = 1.4;
  one.matrix[1][1] = 1.5;
  ck_assert_int_eq(s21_mult_number(&one, number, NULL), ERR_INCORRECT);
  s21_remove_matrix(&one);
}
END_TEST

START_TEST(test_1_2) {
  matrix_t one = {};
  double number = 2.2;
  s21_create_matrix(2, 2, &one);
  one.matrix[0][0] = 1.2;
  one.matrix[0][1] = 1.3;
  one.matrix[1][0] = 1.4;
  one.matrix[1][1] = 1.5;
  ck_assert_int_eq(s21_mult_number(NULL, number, &one), ERR_INCORRECT);
  s21_remove_matrix(&one);
}
END_TEST

START_TEST(test_2) {
  matrix_t one = {};
  matrix_t result = {};
  double number = INFINITY;
  s21_create_matrix(3, 3, &one);
  one.matrix[0][0] = 1.2;
  one.matrix[0][1] = 1.3;
  one.matrix[0][2] = 1.4;

  one.matrix[1][0] = 2.5;
  one.matrix[1][1] = 2.6;
  one.matrix[1][2] = 2.7;

  one.matrix[2][0] = 3.8;
  one.matrix[2][1] = 3.9;
  one.matrix[2][2] = 3.10;
  ck_assert_int_eq(s21_mult_number(&one, number, &result), ERROR);
  s21_remove_matrix(&one);
  s21_remove_matrix(&result);
}
END_TEST

START_TEST(test_3) {
  matrix_t one = {};
  matrix_t result = {};
  double number = 1.2;
  s21_create_matrix(3, 3, &one);
  one.matrix[0][0] = 1.2;
  one.matrix[0][1] = 1.3;
  one.matrix[0][2] = 1.4;

  one.matrix[1][0] = 2.5;
  one.matrix[1][1] = INFINITY;
  one.matrix[1][2] = 2.7;

  one.matrix[2][0] = 3.8;
  one.matrix[2][1] = 3.9;
  one.matrix[2][2] = 3.10;
  ck_assert_int_eq(s21_mult_number(&one, number, &result), ERROR);
  s21_remove_matrix(&one);
  s21_remove_matrix(&result);
}
END_TEST

START_TEST(test_4) {
  matrix_t one = {};
  matrix_t result = {};
  matrix_t exp_result = {};
  double number = 2.2;
  s21_create_matrix(3, 3, &one);
  s21_create_matrix(3, 3, &exp_result);
  ck_assert_int_eq(s21_mult_number(&one, number, &result), OK);
  ck_assert_int_eq(s21_eq_matrix(&result, &exp_result), SUCCESS);
  s21_remove_matrix(&one);
  s21_remove_matrix(&result);
  s21_remove_matrix(&exp_result);
}
END_TEST

START_TEST(test_5) {
  matrix_t one = {};
  matrix_t result = {};
  matrix_t exp_result = {};
  double number = 3.1;
  s21_create_matrix(3, 3, &one);
  one.matrix[0][0] = 1.0;
  one.matrix[0][1] = 1.0;
  one.matrix[0][2] = 1.0;

  one.matrix[1][0] = 1.0;
  one.matrix[1][1] = 1.0;
  one.matrix[1][2] = 1.0;

  one.matrix[2][0] = 1.0;
  one.matrix[2][1] = 1.0;
  one.matrix[2][2] = 1.0;
  s21_create_matrix(3, 3, &exp_result);
  exp_result.matrix[0][0] = 3.1;
  exp_result.matrix[0][1] = 3.1;
  exp_result.matrix[0][2] = 3.1;

  exp_result.matrix[1][0] = 3.1;
  exp_result.matrix[1][1] = 3.1;
  exp_result.matrix[1][2] = 3.1;

  exp_result.matrix[2][0] = 3.1;
  exp_result.matrix[2][1] = 3.1;
  exp_result.matrix[2][2] = 3.1;
  ck_assert_int_eq(s21_mult_number(&one, number, &result), OK);
  ck_assert_int_eq(s21_eq_matrix(&result, &exp_result), SUCCESS);
  s21_remove_matrix(&one);
  s21_remove_matrix(&result);
  s21_remove_matrix(&exp_result);
}
END_TEST

START_TEST(test_6) {
  matrix_t one = {};
  matrix_t result = {};
  double number = 2.2;
  s21_create_matrix(1, 2, &one);
  one.matrix[0][0] = 1.2;
  one.matrix[0][1] = 1.4;
  ck_assert_int_eq(s21_mult_number(&one, number, &result), OK);
  s21_remove_matrix(&one);
  s21_remove_matrix(&result);
}
END_TEST

START_TEST(test_7) {
  matrix_t one = {};
  matrix_t result = {};
  matrix_t exp_result = {};
  double number = -3.1;
  s21_create_matrix(3, 3, &one);
  one.matrix[0][0] = 1.0;
  one.matrix[0][1] = 1.0;
  one.matrix[0][2] = 1.0;

  one.matrix[1][0] = 1.0;
  one.matrix[1][1] = 1.0;
  one.matrix[1][2] = 1.0;

  one.matrix[2][0] = 1.0;
  one.matrix[2][1] = 1.0;
  one.matrix[2][2] = 1.0;
  s21_create_matrix(3, 3, &exp_result);
  exp_result.matrix[0][0] = -3.1;
  exp_result.matrix[0][1] = -3.1;
  exp_result.matrix[0][2] = -3.1;

  exp_result.matrix[1][0] = -3.1;
  exp_result.matrix[1][1] = -3.1;
  exp_result.matrix[1][2] = -3.1;

  exp_result.matrix[2][0] = -3.1;
  exp_result.matrix[2][1] = -3.1;
  exp_result.matrix[2][2] = -3.1;
  ck_assert_int_eq(s21_mult_number(&one, number, &result), OK);
  ck_assert_int_eq(s21_eq_matrix(&result, &exp_result), SUCCESS);
  s21_remove_matrix(&one);
  s21_remove_matrix(&result);
  s21_remove_matrix(&exp_result);
}
END_TEST

START_TEST(test_8) {
  matrix_t one = {};
  matrix_t result = {};
  matrix_t exp_result = {};
  double number = 3.1;
  s21_create_matrix(3, 3, &one);
  one.matrix[0][0] = -1.0;
  one.matrix[0][1] = -1.0;
  one.matrix[0][2] = -1.0;

  one.matrix[1][0] = 1.0;
  one.matrix[1][1] = 1.0;
  one.matrix[1][2] = 1.0;

  one.matrix[2][0] = -1.0;
  one.matrix[2][1] = -1.0;
  one.matrix[2][2] = -1.0;
  s21_create_matrix(3, 3, &exp_result);
  exp_result.matrix[0][0] = -3.1;
  exp_result.matrix[0][1] = -3.1;
  exp_result.matrix[0][2] = -3.1;

  exp_result.matrix[1][0] = 3.1;
  exp_result.matrix[1][1] = 3.1;
  exp_result.matrix[1][2] = 3.1;

  exp_result.matrix[2][0] = -3.1;
  exp_result.matrix[2][1] = -3.1;
  exp_result.matrix[2][2] = -3.1;
  ck_assert_int_eq(s21_mult_number(&one, number, &result), OK);
  ck_assert_int_eq(s21_eq_matrix(&result, &exp_result), SUCCESS);
  s21_remove_matrix(&one);
  s21_remove_matrix(&result);
  s21_remove_matrix(&exp_result);
}
END_TEST

START_TEST(test_9) {
  matrix_t one = {};
  double number = 2.2;
  s21_create_matrix(2, -2, &one);
  ck_assert_int_eq(s21_mult_number(&one, number, &one), ERR_INCORRECT);
  s21_remove_matrix(&one);
}
END_TEST

START_TEST(test_10) {
  matrix_t one = {};
  double number = 2.2;
  s21_create_matrix(-2, 2, &one);
  ck_assert_int_eq(s21_mult_number(&one, number, &one), ERR_INCORRECT);
  s21_remove_matrix(&one);
}
END_TEST

Suite *mult_numb_test(void) {
  Suite *s = suite_create("mult_numb_test");
  TCase *tc = tcase_create("mult_numb_test");
  tcase_add_test(tc, test_1);
  tcase_add_test(tc, test_1_2);
  tcase_add_test(tc, test_2);
  tcase_add_test(tc, test_3);
  tcase_add_test(tc, test_4);
  tcase_add_test(tc, test_5);
  tcase_add_test(tc, test_6);
  tcase_add_test(tc, test_7);
  tcase_add_test(tc, test_8);
  tcase_add_test(tc, test_9);
  tcase_add_test(tc, test_10);

  suite_add_tcase(s, tc);
  return s;
}