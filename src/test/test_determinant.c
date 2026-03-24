#include "test.h"

START_TEST(test_1) {
  matrix_t one = {};
  double determinant = 0.0;
  ck_assert_int_eq(s21_determinant(&one, &determinant), ERR_INCORRECT);
  s21_remove_matrix(&one);
}
END_TEST

START_TEST(test_2) {
  matrix_t one = {};
  ck_assert_int_eq(s21_determinant(&one, NULL), ERR_INCORRECT);
  s21_remove_matrix(&one);
}
END_TEST

START_TEST(test_3) {
  matrix_t one = {};
  double determinant = 0.0;
  s21_create_matrix(3, 0, &one);
  ck_assert_int_eq(s21_determinant(&one, &determinant), ERR_INCORRECT);
  s21_remove_matrix(&one);
}
END_TEST

START_TEST(test_4) {
  matrix_t one = {};
  double determinant = 0.0;
  s21_create_matrix(3, 2, &one);
  one.matrix[0][0] = 1, one.matrix[0][1] = 2;
  one.matrix[1][0] = 0, one.matrix[1][1] = 4;
  one.matrix[2][0] = 5, one.matrix[2][1] = 2;
  ck_assert_int_eq(s21_determinant(&one, &determinant), ERROR);
  s21_remove_matrix(&one);
}
END_TEST

START_TEST(test_5) {
  matrix_t one = {};
  double determinant = 0.0;
  s21_create_matrix(3, 3, &one);
  one.matrix[0][0] = 1.0, one.matrix[0][1] = 2.0, one.matrix[0][2] = 3.0;
  one.matrix[1][0] = 4.0, one.matrix[1][1] = 5.0, one.matrix[1][2] = 6.0;
  one.matrix[2][0] = 7.0, one.matrix[2][1] = 8.0, one.matrix[2][2] = 9.0;
  ck_assert_int_eq(s21_determinant(&one, &determinant), OK);
  ck_assert_double_eq(determinant, 0.0);
  s21_remove_matrix(&one);
}
END_TEST

START_TEST(test_6) {
  matrix_t one = {};
  double determinant = 0.0;
  s21_create_matrix(2, 2, &one);
  one.matrix[0][0] = 1.0, one.matrix[0][1] = 2.0;
  one.matrix[1][0] = 3.0, one.matrix[1][1] = 4.0;
  ck_assert_int_eq(s21_determinant(&one, &determinant), OK);
  ck_assert_double_eq(determinant, -2.0);
  s21_remove_matrix(&one);
}
END_TEST

START_TEST(test_7) {
  matrix_t one = {};
  double determinant = 0.0;
  s21_create_matrix(1, 1, &one);
  one.matrix[0][0] = 66;
  ck_assert_int_eq(s21_determinant(&one, &determinant), OK);
  ck_assert_double_eq(determinant, 66.0);
  s21_remove_matrix(&one);
}
END_TEST

START_TEST(test_8) {
  matrix_t one = {};
  double determinant = 0.0;
  s21_create_matrix(3, 3, &one);
  one.matrix[0][0] = 2, one.matrix[0][1] = 5, one.matrix[0][2] = 7;
  one.matrix[1][0] = 6, one.matrix[1][1] = 3, one.matrix[1][2] = 4;
  one.matrix[2][0] = 5, one.matrix[2][1] = -2, one.matrix[2][2] = -3;
  ck_assert_int_eq(s21_determinant(&one, &determinant), OK);
  ck_assert_double_eq(determinant, -1);
  s21_remove_matrix(&one);
}
END_TEST

START_TEST(test_9) {
  matrix_t one = {};
  double determinant = 0.0;
  s21_create_matrix(4, 4, &one);
  one.matrix[0][0] = 2, one.matrix[0][1] = 5, one.matrix[0][2] = 7,
  one.matrix[0][3] = 1;
  one.matrix[1][0] = 6, one.matrix[1][1] = 3, one.matrix[1][2] = 4,
  one.matrix[1][3] = 1;
  one.matrix[2][0] = 5, one.matrix[2][1] = -2, one.matrix[2][2] = -3,
  one.matrix[2][3] = 1;
  one.matrix[3][0] = 1, one.matrix[3][1] = 1, one.matrix[3][2] = 1,
  one.matrix[3][3] = 1;
  ck_assert_int_eq(s21_determinant(&one, &determinant), OK);
  ck_assert_double_eq(determinant, -9);
  s21_remove_matrix(&one);
}
END_TEST

Suite *test_determinant(void) {
  Suite *s = suite_create("test_determinant");
  TCase *tc_core = tcase_create("test_determinant");
  tcase_add_test(tc_core, test_1);
  tcase_add_test(tc_core, test_2);
  tcase_add_test(tc_core, test_3);
  tcase_add_test(tc_core, test_4);
  tcase_add_test(tc_core, test_5);
  tcase_add_test(tc_core, test_6);
  tcase_add_test(tc_core, test_7);
  tcase_add_test(tc_core, test_8);
  tcase_add_test(tc_core, test_9);
  suite_add_tcase(s, tc_core);

  return s;
}