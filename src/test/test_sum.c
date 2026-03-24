#include "test.h"

START_TEST(test_1) {
  matrix_t one = {};
  matrix_t two = {};
  ck_assert_int_eq(s21_sum_matrix(&one, &two, NULL), ERR_INCORRECT);
  s21_remove_matrix(&one);
  s21_remove_matrix(&two);
}
END_TEST

START_TEST(test_1_2) {
  matrix_t one = {};
  matrix_t two = {};
  ck_assert_int_eq(s21_sum_matrix(&one, NULL, &two), ERR_INCORRECT);
  s21_remove_matrix(&one);
  s21_remove_matrix(&two);
}
END_TEST

START_TEST(test_1_3) {
  matrix_t one = {};
  matrix_t two = {};
  ck_assert_int_eq(s21_sum_matrix(NULL, &two, &one), ERR_INCORRECT);
  s21_remove_matrix(&one);
  s21_remove_matrix(&two);
}
END_TEST

START_TEST(test_2) {
  matrix_t one = {};
  matrix_t two = {};
  matrix_t result = {};
  s21_create_matrix(2, 2, &one);
  s21_create_matrix(3, 2, &two);
  ck_assert_int_eq(s21_sum_matrix(&one, &two, &result), ERROR);
  s21_remove_matrix(&one);
  s21_remove_matrix(&two);
  s21_remove_matrix(&result);
}
END_TEST

START_TEST(test_3) {
  matrix_t one = {};
  matrix_t two = {};
  matrix_t result = {};
  s21_create_matrix(2, 2, &one);
  s21_create_matrix(2, 2, &two);
  one.matrix[0][0] = 1.2;
  one.matrix[0][1] = 1.3;
  one.matrix[1][0] = 1.4;
  one.matrix[1][1] = 1.5;
  two.matrix[0][0] = 1.2;
  two.matrix[0][1] = 1.3;
  two.matrix[1][0] = 1.4;
  two.matrix[1][1] = INFINITY;
  ck_assert_int_eq(s21_sum_matrix(&one, &two, &result), ERROR);
  s21_remove_matrix(&one);
  s21_remove_matrix(&two);
  s21_remove_matrix(&result);
}
END_TEST

START_TEST(test_4) {
  matrix_t one = {};
  matrix_t two = {};
  matrix_t result = {};
  matrix_t

      exp_result = {};
  s21_create_matrix(3, 3, &one);
  s21_create_matrix(3, 3, &two);
  s21_create_matrix(3, 3,
                    &

                    exp_result);
  one.matrix[0][0] = 1.1;
  one.matrix[0][1] = 1.2;
  one.matrix[0][2] = 1.3;
  one.matrix[1][0] = 2.1;
  one.matrix[1][1] = 2.2;
  one.matrix[1][2] = 2.3;
  one.matrix[2][0] = 3.1;
  one.matrix[2][1] = 3.2;
  one.matrix[2][2] = 3.3;

  two.matrix[0][0] = 1.1;
  two.matrix[0][1] = 1.2;
  two.matrix[0][2] = 1.3;
  two.matrix[1][0] = 2.1;
  two.matrix[1][1] = 2.2;
  two.matrix[1][2] = 2.3;
  two.matrix[2][0] = 3.1;
  two.matrix[2][1] = 3.2;
  two.matrix[2][2] = 3.3;

  exp_result.matrix[0][0] = 2.2;
  exp_result.matrix[0][1] = 2.4;
  exp_result.matrix[0][2] = 2.6;
  exp_result.matrix[1][0] = 4.2;
  exp_result.matrix[1][1] = 4.4;
  exp_result.matrix[1][2] = 4.6;
  exp_result.matrix[2][0] = 6.2;
  exp_result.matrix[2][1] = 6.4;
  exp_result.matrix[2][2] = 6.6;
  ck_assert_int_eq(s21_sum_matrix(&one, &two, &result), OK);
  ck_assert_int_eq(s21_eq_matrix(&result, &

                                          exp_result),
                   SUCCESS);
  s21_remove_matrix(&one);
  s21_remove_matrix(&two);
  s21_remove_matrix(&result);
  s21_remove_matrix(&

                    exp_result);
}
END_TEST

START_TEST(test_5) {
  matrix_t one = {};
  matrix_t two = {};
  matrix_t result = {};
  matrix_t

      exp_result = {};
  s21_create_matrix(3, 3, &one);
  s21_create_matrix(3, 3, &two);
  s21_create_matrix(3, 3,
                    &

                    exp_result);
  one.matrix[0][0] = -1.1;
  one.matrix[0][1] = -1.2;
  one.matrix[0][2] = -1.3;
  one.matrix[1][0] = -2.1;
  one.matrix[1][1] = -2.2;
  one.matrix[1][2] = -2.3;
  one.matrix[2][0] = -3.1;
  one.matrix[2][1] = -3.2;
  one.matrix[2][2] = -3.3;

  two.matrix[0][0] = 1.1;
  two.matrix[0][1] = 1.2;
  two.matrix[0][2] = 1.3;
  two.matrix[1][0] = 2.1;
  two.matrix[1][1] = 2.2;
  two.matrix[1][2] = 2.3;
  two.matrix[2][0] = 3.1;
  two.matrix[2][1] = 3.2;
  two.matrix[2][2] = 3.3;

  exp_result.matrix[0][0] = 0.0;
  exp_result.matrix[0][1] = 0.0;
  exp_result.matrix[0][2] = 0.0;
  exp_result.matrix[1][0] = 0.0;
  exp_result.matrix[1][1] = 0.0;
  exp_result.matrix[1][2] = 0.0;
  exp_result.matrix[2][0] = 0.0;
  exp_result.matrix[2][1] = 0.0;
  exp_result.matrix[2][2] = 0.0;

  ck_assert_int_eq(s21_sum_matrix(&one, &two, &result), OK);
  ck_assert_int_eq(s21_eq_matrix(&result, &

                                          exp_result),
                   SUCCESS);
  s21_remove_matrix(&one);
  s21_remove_matrix(&two);
  s21_remove_matrix(&result);
  s21_remove_matrix(&

                    exp_result);
}
END_TEST

START_TEST(test_6) {
  matrix_t one = {};
  matrix_t two = {};
  matrix_t result = {};
  matrix_t

      exp_result = {};
  s21_create_matrix(5, 5, &one);
  s21_create_matrix(5, 5, &two);
  s21_create_matrix(5, 5,
                    &

                    exp_result);
  ck_assert_int_eq(s21_sum_matrix(&one, &two, &result), OK);
  ck_assert_int_eq(s21_eq_matrix(&result, &

                                          exp_result),
                   SUCCESS);
  s21_remove_matrix(&one);
  s21_remove_matrix(&two);
  s21_remove_matrix(&result);
  s21_remove_matrix(&

                    exp_result);
}
END_TEST

START_TEST(test_7) {
  matrix_t one = {};
  matrix_t two = {};
  matrix_t result = {};
  s21_create_matrix(2, -2, &one);
  s21_create_matrix(2, -2, &two);
  ck_assert_int_eq(s21_sum_matrix(&one, &two, &result), ERR_INCORRECT);
  s21_remove_matrix(&one);
  s21_remove_matrix(&two);
  s21_remove_matrix(&result);
}
END_TEST

START_TEST(test_8) {
  matrix_t one = {};
  matrix_t two = {};
  matrix_t result = {};
  s21_create_matrix(-2, 2, &one);
  s21_create_matrix(-2, 2, &two);
  ck_assert_int_eq(s21_sum_matrix(&one, &two, &result), ERR_INCORRECT);
  s21_remove_matrix(&one);
  s21_remove_matrix(&two);
}
END_TEST

Suite *sum_test(void) {
  Suite *s = suite_create("sum_test");
  TCase *tc = tcase_create("sum_test");
  tcase_add_test(tc, test_1);
  tcase_add_test(tc, test_1_2);
  tcase_add_test(tc, test_1_3);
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