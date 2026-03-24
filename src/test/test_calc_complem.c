#include "test.h"

START_TEST(test_1) {
  matrix_t result = {};
  ck_assert_int_eq(s21_calc_complements(NULL, &result), ERR_INCORRECT);
}
END_TEST

START_TEST(test_2) {
  matrix_t one = {};
  ck_assert_int_eq(s21_calc_complements(&one, NULL), ERR_INCORRECT);
}
END_TEST

START_TEST(test_3) {
  matrix_t one = {};
  matrix_t result = {};
  one.matrix = NULL;
  ck_assert_int_eq(s21_calc_complements(&one, &result), ERR_INCORRECT);
}
END_TEST

START_TEST(test_4) {
  matrix_t one = {};
  matrix_t result = {};
  s21_create_matrix(3, 4, &one);
  ck_assert_int_eq(s21_calc_complements(&one, &result), ERROR);
  s21_remove_matrix(&one);
}
END_TEST

START_TEST(test_5) {
  matrix_t one = {};
  matrix_t result = {};
  matrix_t eq_res = {};
  s21_create_matrix(1, 1, &one);
  s21_create_matrix(1, 1, &eq_res);
  one.matrix[0][0] = 66.0;
  eq_res.matrix[0][0] = 66.0;
  ck_assert_int_eq(s21_calc_complements(&one, &result), OK);
  ck_assert_int_eq(s21_eq_matrix(&eq_res, &result), SUCCESS);
  s21_remove_matrix(&one);
  s21_remove_matrix(&eq_res);
  s21_remove_matrix(&result);
}
END_TEST

START_TEST(test_6) {
  matrix_t one = {};
  matrix_t result = {};
  matrix_t eq_res = {};
  s21_create_matrix(3, 3, &one);
  one.matrix[0][0] = 1.1, one.matrix[0][1] = 0.2, one.matrix[0][2] = 3.23;
  one.matrix[1][0] = 6.5, one.matrix[1][1] = 2.7, one.matrix[1][2] = -1.2;
  one.matrix[2][0] = 3.5, one.matrix[2][1] = 12.12, one.matrix[2][2] = 4.8;
  s21_create_matrix(3, 3, &eq_res);
  eq_res.matrix[0][0] = 27.504, eq_res.matrix[0][1] = -35.4,
  eq_res.matrix[0][2] = 69.33;
  eq_res.matrix[1][0] = 38.1876, eq_res.matrix[1][1] = -6.025,
  eq_res.matrix[1][2] = -12.632;
  eq_res.matrix[2][0] = -8.961, eq_res.matrix[2][1] = 22.315,
  eq_res.matrix[2][2] = 1.67;
  ck_assert_int_eq(s21_calc_complements(&one, &result), OK);
  ck_assert_int_eq(s21_eq_matrix(&eq_res, &result), SUCCESS);
  s21_remove_matrix(&one);
  s21_remove_matrix(&eq_res);
  s21_remove_matrix(&result);
}
END_TEST

START_TEST(test_7) {
  matrix_t one = {};
  matrix_t result = {};
  matrix_t eq_res = {};
  s21_create_matrix(4, 4, &one);
  s21_create_matrix(4, 4, &eq_res);

  one.matrix[0][0] = 5.0;
  one.matrix[0][1] = 4.0;
  one.matrix[0][2] = 6.0;
  one.matrix[0][3] = 1.0;
  one.matrix[1][0] = 8.0;
  one.matrix[1][1] = 1.0;
  one.matrix[1][2] = 2.0;
  one.matrix[1][3] = 7.0;
  one.matrix[2][0] = 6.0;
  one.matrix[2][1] = 2.0;
  one.matrix[2][2] = 6.0;
  one.matrix[2][3] = 7.0;
  one.matrix[3][0] = 9.0;
  one.matrix[3][1] = 9.0;
  one.matrix[3][2] = 9.0;
  one.matrix[3][3] = 9.0;

  eq_res.matrix[0][0] = -171.0;
  eq_res.matrix[0][1] = 54.0;
  eq_res.matrix[0][2] = -99.0;
  eq_res.matrix[0][3] = 216.0;
  eq_res.matrix[1][0] = -198.0;
  eq_res.matrix[1][1] = 9.0;
  eq_res.matrix[1][2] = 153.0;
  eq_res.matrix[1][3] = 36.0;
  eq_res.matrix[2][0] = 135.0;
  eq_res.matrix[2][1] = 225.0;
  eq_res.matrix[2][2] = -243.0;
  eq_res.matrix[2][3] = -117.0;
  eq_res.matrix[3][0] = 68.0;
  eq_res.matrix[3][1] = -188.0;
  eq_res.matrix[3][2] = 81.0;
  eq_res.matrix[3][3] = -74.0;

  ck_assert_int_eq(s21_calc_complements(&one, &result), OK);
  ck_assert_int_eq(s21_eq_matrix(&eq_res, &result), SUCCESS);
  s21_remove_matrix(&one);
  s21_remove_matrix(&eq_res);
  s21_remove_matrix(&result);
}
END_TEST

Suite *test_calc_complements(void) {
  Suite *s = suite_create("test_calc_complements");
  TCase *tc = tcase_create("test_calc_complements");

  tcase_add_test(tc, test_1);
  tcase_add_test(tc, test_2);
  tcase_add_test(tc, test_3);
  tcase_add_test(tc, test_4);
  tcase_add_test(tc, test_5);
  tcase_add_test(tc, test_6);
  tcase_add_test(tc, test_7);

  suite_add_tcase(s, tc);
  return s;
}