#include "test.h"

START_TEST(test0) {
  matrix_t one;
  matrix_t two;
  s21_create_matrix(2, 2, &one);
  s21_create_matrix(2, 2, &two);
  one.matrix[0][0] = 1.1;
  one.matrix[0][1] = 1.01;
  one.matrix[1][0] = 1.1;
  one.matrix[1][1] = 1.01;
  two.matrix[0][0] = 1.1;
  two.matrix[0][1] = 1.01;
  two.matrix[1][0] = 1.1;
  two.matrix[1][1] = 1.01;
  ck_assert_int_eq(SUCCESS, s21_eq_matrix(&one, &two));
  s21_remove_matrix(&one);
  s21_remove_matrix(&two);
}

END_TEST

START_TEST(test1) {
  matrix_t one;
  matrix_t two;
  s21_create_matrix(2, 2, &one);
  s21_create_matrix(2, 2, &two);
  one.matrix[0][0] = 1.1;
  one.matrix[0][1] = 2.01;
  one.matrix[1][0] = 1.1;
  one.matrix[1][1] = 1.01;
  two.matrix[0][0] = 1.1;
  two.matrix[0][1] = 1.01;
  two.matrix[1][0] = 1.1;
  two.matrix[1][1] = 1.01;
  ck_assert_int_eq(FAILURE, s21_eq_matrix(&one, &two));
  s21_remove_matrix(&one);
  s21_remove_matrix(&two);
}

END_TEST

START_TEST(test2) {
  matrix_t one;
  matrix_t two;
  s21_create_matrix(1, 1, &one);
  s21_create_matrix(2, 2, &two);
  ck_assert_int_eq(FAILURE, s21_eq_matrix(&one, &two));
  s21_remove_matrix(&one);
  s21_remove_matrix(&two);
}

END_TEST

START_TEST(test3) {
  matrix_t one;
  matrix_t two;
  s21_create_matrix(2, 2, &one);
  s21_create_matrix(2, 0, &two);
  ck_assert_int_eq(FAILURE, s21_eq_matrix(&one, &two));
  s21_remove_matrix(&one);
  s21_remove_matrix(&two);
}

END_TEST

START_TEST(test4) {
  matrix_t one;
  matrix_t two;
  s21_create_matrix(2, 2, &one);
  s21_create_matrix(2, 2, &two);
  ck_assert_int_eq(FAILURE, s21_eq_matrix(NULL, &two));
  s21_remove_matrix(&one);
  s21_remove_matrix(&two);
}

END_TEST

START_TEST(test5) {
  matrix_t one;
  matrix_t two;
  s21_create_matrix(2, 2, &one);
  s21_create_matrix(2, 2, &two);
  ck_assert_int_eq(FAILURE, s21_eq_matrix(&one, NULL));
  s21_remove_matrix(&one);
  s21_remove_matrix(&two);
}

END_TEST

Suite *test_eq(void) {
  Suite *s = suite_create("eq_test");
  TCase *tc = tcase_create("eq_test");

  tcase_add_test(tc, test0);
  tcase_add_test(tc, test1);
  tcase_add_test(tc, test2);
  tcase_add_test(tc, test3);
  tcase_add_test(tc, test4);
  tcase_add_test(tc, test5);

  suite_add_tcase(s, tc);
  return s;
}