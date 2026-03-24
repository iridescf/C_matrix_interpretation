#include "test.h"

START_TEST(test_1) {
  matrix_t one = {};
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
  ck_assert_int_eq(s21_mult_matrix(&one, &one, NULL), ERR_INCORRECT);
  s21_remove_matrix(&one);
}
END_TEST

START_TEST(test_1_2) {
  matrix_t one = {};
  matrix_t result = {};
  s21_create_matrix(3, 3, &one);
  s21_create_matrix(3, 3, &result);
  one.matrix[0][0] = 1.0;
  one.matrix[0][1] = 1.0;
  one.matrix[0][2] = 1.0;

  one.matrix[1][0] = 1.0;
  one.matrix[1][1] = 1.0;
  one.matrix[1][2] = 1.0;

  one.matrix[2][0] = 1.0;
  one.matrix[2][1] = 1.0;
  one.matrix[2][2] = 1.0;
  ck_assert_int_eq(s21_mult_matrix(NULL, &one, &result), ERR_INCORRECT);
  s21_remove_matrix(&one);
  s21_remove_matrix(&result);
}
END_TEST

START_TEST(test_1_3) {
  matrix_t one = {};
  matrix_t result = {};
  s21_create_matrix(3, 3, &one);
  s21_create_matrix(3, 3, &result);
  one.matrix[0][0] = 1.0;
  one.matrix[0][1] = 1.0;
  one.matrix[0][2] = 1.0;

  one.matrix[1][0] = 1.0;
  one.matrix[1][1] = 1.0;
  one.matrix[1][2] = 1.0;

  one.matrix[2][0] = 1.0;
  one.matrix[2][1] = 1.0;
  one.matrix[2][2] = 1.0;
  ck_assert_int_eq(s21_mult_matrix(&one, NULL, &result), ERR_INCORRECT);
  s21_remove_matrix(&one);
  s21_remove_matrix(&result);
}
END_TEST

START_TEST(test_2) {
  matrix_t one = {};
  matrix_t two = {};
  matrix_t result = {};
  s21_create_matrix(3, 3, &one);
  s21_create_matrix(3, 3, &two);
  one.matrix[0][0] = 1.0;
  one.matrix[0][1] = 1.0;
  one.matrix[0][2] = 1.0;

  one.matrix[1][0] = 1.0;
  one.matrix[1][1] = 1.0;
  one.matrix[1][2] = 1.0;

  one.matrix[2][0] = 1.0;
  one.matrix[2][1] = 1.0;
  one.matrix[2][2] = 1.0;
  two.matrix[2][2] = INFINITY;
  ck_assert_int_eq(s21_mult_matrix(&one, &two, &result), ERROR);
  s21_remove_matrix(&one);
  s21_remove_matrix(&two);
  s21_remove_matrix(&result);
}
END_TEST

START_TEST(test_3) {
  matrix_t one = {};
  matrix_t two = {};
  matrix_t result = {};
  s21_create_matrix(3, 2, &one);
  s21_create_matrix(3, 2, &two);
  ck_assert_int_eq(s21_mult_matrix(&one, &two, &result), ERROR);
  s21_remove_matrix(&one);
  s21_remove_matrix(&two);
  s21_remove_matrix(&result);
}
END_TEST

START_TEST(test_4) {
  matrix_t one = {};
  matrix_t two = {};
  matrix_t result = {};
  matrix_t exp_res = {};
  s21_create_matrix(3, 3, &one);
  s21_create_matrix(3, 3, &two);
  s21_create_matrix(3, 3, &exp_res);
  ck_assert_int_eq(s21_mult_matrix(&one, &two, &result), OK);
  ck_assert_int_eq(s21_eq_matrix(&result, &exp_res), SUCCESS);
  s21_remove_matrix(&one);
  s21_remove_matrix(&two);
  s21_remove_matrix(&result);
  s21_remove_matrix(&exp_res);
}
END_TEST

START_TEST(test_5) {
  matrix_t one = {};
  matrix_t two = {};
  matrix_t result = {};
  matrix_t exp_res = {};
  s21_create_matrix(3, 3, &one);
  one.matrix[0][0] = 1.0;
  one.matrix[0][1] = 1.0;
  one.matrix[0][2] = 1.0;

  one.matrix[1][0] = 2.1;
  one.matrix[1][1] = 2.2;
  one.matrix[1][2] = 2.3;

  one.matrix[2][0] = 3.0;
  one.matrix[2][1] = 3.0;
  one.matrix[2][2] = 3.0;
  s21_create_matrix(3, 3, &two);
  two.matrix[0][0] = 2.0;
  two.matrix[0][1] = 2.0;
  two.matrix[0][2] = 2.0;

  two.matrix[1][0] = 1.0;
  two.matrix[1][1] = 1.0;
  two.matrix[1][2] = 1.0;

  two.matrix[2][0] = 3.0;
  two.matrix[2][1] = 3.0;
  two.matrix[2][2] = 3.0;
  s21_create_matrix(3, 3, &exp_res);
  exp_res.matrix[0][0] = 6, exp_res.matrix[0][1] = 6, exp_res.matrix[0][2] = 6;
  exp_res.matrix[1][0] = 13.3, exp_res.matrix[1][1] = 13.3,
  exp_res.matrix[1][2] = 13.3;
  exp_res.matrix[2][0] = 18, exp_res.matrix[2][1] = 18,
  exp_res.matrix[2][2] = 18;
  ck_assert_int_eq(s21_mult_matrix(&one, &two, &result), OK);
  ck_assert_int_eq(s21_eq_matrix(&result, &exp_res), SUCCESS);
  s21_remove_matrix(&one);
  s21_remove_matrix(&two);
  s21_remove_matrix(&result);
  s21_remove_matrix(&exp_res);
}
END_TEST

START_TEST(test_6) {
  matrix_t one = {};
  matrix_t two = {};
  matrix_t result = {};
  matrix_t exp_res = {};
  s21_create_matrix(3, 2, &one);
  one.matrix[0][0] = 1.2;
  one.matrix[0][1] = 3.4;

  one.matrix[1][0] = 5.6;
  one.matrix[1][1] = 6.7;

  one.matrix[2][0] = 8.9;
  one.matrix[2][1] = 9.1;
  s21_create_matrix(2, 3, &two);
  two.matrix[0][0] = 1.2;
  two.matrix[0][1] = -1.2;
  two.matrix[0][2] = 2.1;

  two.matrix[1][0] = 2.2;
  two.matrix[1][1] = 3.5;
  two.matrix[1][2] = 4.4;
  s21_create_matrix(3, 3, &exp_res);
  exp_res.matrix[0][0] = 8.92;
  exp_res.matrix[0][1] = 10.46;
  exp_res.matrix[0][2] = 17.48;

  exp_res.matrix[1][0] = 21.46;
  exp_res.matrix[1][1] = 16.73;
  exp_res.matrix[1][2] = 41.24;

  exp_res.matrix[2][0] = 30.7;
  exp_res.matrix[2][1] = 21.17;
  exp_res.matrix[2][2] = 58.73;
  ck_assert_int_eq(s21_mult_matrix(&one, &two, &result), OK);
  ck_assert_int_eq(s21_eq_matrix(&result, &exp_res), SUCCESS);
  s21_remove_matrix(&one);
  s21_remove_matrix(&two);
  s21_remove_matrix(&result);
  s21_remove_matrix(&exp_res);
}
END_TEST

START_TEST(test_7) {
  matrix_t one = {};
  s21_create_matrix(3, -3, &one);

  ck_assert_int_eq(s21_mult_matrix(&one, &one, &one), ERR_INCORRECT);
  s21_remove_matrix(&one);
}
END_TEST

START_TEST(test_8) {
  matrix_t one = {};
  s21_create_matrix(-3, 3, &one);

  ck_assert_int_eq(s21_mult_matrix(&one, &one, &one), ERR_INCORRECT);
  s21_remove_matrix(&one);
}
END_TEST

Suite *test_mult_matrix(void) {
  Suite *s = suite_create("test_mult_matrix");
  TCase *tc_core = tcase_create("test_mult_matrix");
  tcase_add_test(tc_core, test_1);
  tcase_add_test(tc_core, test_1_2);
  tcase_add_test(tc_core, test_1_3);
  tcase_add_test(tc_core, test_2);
  tcase_add_test(tc_core, test_3);
  tcase_add_test(tc_core, test_4);
  tcase_add_test(tc_core, test_5);
  tcase_add_test(tc_core, test_6);
  tcase_add_test(tc_core, test_7);
  tcase_add_test(tc_core, test_8);
  suite_add_tcase(s, tc_core);

  return s;
}