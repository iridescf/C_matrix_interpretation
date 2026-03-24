#include "test.h"

START_TEST(test_1) {
  matrix_t result;
  ck_assert_int_eq(s21_inverse_matrix(NULL, &result), ERR_INCORRECT);
}
END_TEST

START_TEST(test_2) {
  matrix_t one;
  s21_create_matrix(3, 3, &one);
  ck_assert_int_eq(s21_inverse_matrix(&one, NULL), ERR_INCORRECT);
  s21_remove_matrix(&one);
}
END_TEST

START_TEST(test_3) {
  matrix_t one;
  matrix_t result;
  one.matrix = NULL;
  ck_assert_int_eq(s21_inverse_matrix(&one, &result), ERR_INCORRECT);
  s21_remove_matrix(&one);
}
END_TEST

START_TEST(test_4) {
  matrix_t one;
  matrix_t result;
  s21_create_matrix(3, 2, &one);
  ck_assert_int_eq(s21_inverse_matrix(&one, &result), ERROR);
  s21_remove_matrix(&one);
}
END_TEST

START_TEST(test_5) {
  matrix_t one;
  matrix_t result;
  s21_create_matrix(-3, 4, &one);
  ck_assert_int_eq(s21_inverse_matrix(&one, &result), ERR_INCORRECT);
  s21_remove_matrix(&one);
}
END_TEST

START_TEST(test_6) {
  matrix_t one;
  matrix_t result;
  matrix_t eq_res;
  s21_create_matrix(3, 3, &one);
  s21_create_matrix(3, 3, &eq_res);

  one.matrix[0][0] = 3.0, one.matrix[0][1] = 2.0, one.matrix[0][2] = 3.0;
  one.matrix[1][0] = 6.0, one.matrix[1][1] = 5.0, one.matrix[1][2] = 1.0;
  one.matrix[2][0] = 1.0, one.matrix[2][1] = 5.0, one.matrix[2][2] = 7.0;

  eq_res.matrix[0][0] = 30.0 / 83.0, eq_res.matrix[0][1] = 1.0 / 83.0,
  eq_res.matrix[0][2] = -13.0 / 83.0;
  eq_res.matrix[1][0] = -41.0 / 83.0, eq_res.matrix[1][1] = 18.0 / 83.0,
  eq_res.matrix[1][2] = 15.0 / 83.0;
  eq_res.matrix[2][0] = 25.0 / 83.0, eq_res.matrix[2][1] = -13.0 / 83.0,
  eq_res.matrix[2][2] = 3.0 / 83.0;

  ck_assert_int_eq(s21_inverse_matrix(&one, &result), OK);
  ck_assert_int_eq(s21_eq_matrix(&eq_res, &result), SUCCESS);
  s21_remove_matrix(&one);
  s21_remove_matrix(&eq_res);
  s21_remove_matrix(&result);
}
END_TEST

START_TEST(test_7) {
  matrix_t one;
  matrix_t result;
  matrix_t eq_res;
  s21_create_matrix(4, 4, &one);
  s21_create_matrix(4, 4, &eq_res);

  one.matrix[0][0] = 3.0, one.matrix[0][1] = 2.0, one.matrix[0][2] = 3.0,
  one.matrix[0][3] = 7.0;
  one.matrix[1][0] = 6.0, one.matrix[1][1] = 5.0, one.matrix[1][2] = 1.0,
  one.matrix[1][3] = 7.0;
  one.matrix[2][0] = 1.0, one.matrix[2][1] = 5.0, one.matrix[2][2] = 7.0,
  one.matrix[2][3] = 8.0;
  one.matrix[3][0] = 2.0, one.matrix[3][1] = 7.0, one.matrix[3][2] = 8.0,
  one.matrix[3][3] = 9.0;

  eq_res.matrix[0][0] = 57.0 / 56.0, eq_res.matrix[0][1] = -4.0 / 7.0,
  eq_res.matrix[0][2] = -149.0 / 56.0, eq_res.matrix[0][3] = 113.0 / 56.0;
  eq_res.matrix[1][0] = -41.0 / 56.0, eq_res.matrix[1][1] = 3.0 / 7.0,
  eq_res.matrix[1][2] = 61.0 / 56.0, eq_res.matrix[1][3] = -41.0 / 56.0;
  eq_res.matrix[2][0] = 13.0 / 14.0, eq_res.matrix[2][1] = -5.0 / 7.0,
  eq_res.matrix[2][2] = -33.0 / 14.0, eq_res.matrix[2][3] = 27.0 / 14.0;
  eq_res.matrix[3][0] = -27.0 / 56.0, eq_res.matrix[3][1] = 3.0 / 7.0,
  eq_res.matrix[3][2] = 103.0 / 56.0, eq_res.matrix[3][3] = -83.0 / 56.0;

  s21_inverse_matrix(&one, &result);
  ck_assert_int_eq(s21_eq_matrix(&eq_res, &result), SUCCESS);
  s21_remove_matrix(&one);
  s21_remove_matrix(&eq_res);
  s21_remove_matrix(&result);
}
END_TEST

START_TEST(test_8) {
  matrix_t one;
  matrix_t result;
  s21_create_matrix(1, 1, &one);
  one.matrix[0][0] = 2;
  ck_assert_int_eq(s21_inverse_matrix(&one, &result), OK);
  s21_remove_matrix(&one);
  s21_remove_matrix(&result);
}
END_TEST

Suite *test_invers(void) {
  Suite *s = suite_create("test_invers");
  TCase *tc = tcase_create("test_invers");

  tcase_add_test(tc, test_1);  // err
  tcase_add_test(tc, test_2);
  tcase_add_test(tc, test_3);
  tcase_add_test(tc, test_4);
  tcase_add_test(tc, test_5);
  tcase_add_test(tc, test_6);
  tcase_add_test(tc, test_7);
  tcase_add_test(tc, test_8);

  suite_add_tcase(s, tc);
  return s;
}