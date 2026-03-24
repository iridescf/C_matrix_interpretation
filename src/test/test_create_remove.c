#include "test.h"

START_TEST(test0) {
  matrix_t one;
  int res = s21_create_matrix(1, 3, &one);
  ck_assert_int_eq(one.rows, 1);
  ck_assert_int_eq(one.columns, 3);
  ck_assert_int_eq(res, OK);
  s21_remove_matrix(&one);
}

END_TEST

START_TEST(test1) {
  matrix_t one;
  int res = s21_create_matrix(4, 4, &one);
  ck_assert_int_eq(one.rows, 4);
  ck_assert_int_eq(one.columns, 4);
  ck_assert_int_eq(res, OK);
  s21_remove_matrix(&one);
}

END_TEST

START_TEST(test2) {
  matrix_t one;
  int res = s21_create_matrix(1, 0, &one);
  ck_assert_int_eq(res, ERR_INCORRECT);
  s21_remove_matrix(&one);
}

END_TEST

START_TEST(test3) {
  matrix_t one;
  int res = s21_create_matrix(-2, 3, &one);
  ck_assert_int_eq(res, ERR_INCORRECT);
  s21_remove_matrix(&one);
}

START_TEST(test4) {
  matrix_t one;
  one.matrix = NULL;
  int res = s21_create_matrix(2, 3, &one);
  ck_assert_int_eq(res, 0);
  s21_remove_matrix(&one);
}

END_TEST

// START_TEST(test5) {
//   matrix_t one;
//   ck_assert_int_eq(ERROR, s21_create_matrix(1000000000, 1000000000, &one));
//   s21_remove_matrix(&one);
// }
// END_TEST

Suite *create_remove_matrix_test(void) {
  Suite *s = suite_create("create_remove_matrix");
  TCase *tc = tcase_create("create_remove_matrix");

  tcase_add_test(tc, test0);
  tcase_add_test(tc, test1);
  tcase_add_test(tc, test2);
  tcase_add_test(tc, test3);
  tcase_add_test(tc, test4);
  // tcase_add_test(tc, test5);

  suite_add_tcase(s, tc);
  return s;
}