#include "test.h"

int main() {
  int fail = 0;
  Suite *stest[] = {create_remove_matrix_test(),
                    test_eq(),
                    sum_test(),
                    sub_test(),
                    mult_numb_test(),
                    test_mult_matrix(),
                    transpose_test(),
                    test_determinant(),
                    test_calc_complements(),
                    test_invers(),
                    0};

  for (int i = 0; stest[i] != 0; i++) {
    SRunner *sr = 0;
    sr = srunner_create(stest[i]);

    srunner_set_fork_status(sr, CK_NOFORK);
    srunner_run_all(sr, CK_NORMAL);

    fail += srunner_ntests_failed(sr);
    srunner_free(sr);
  }

  printf("FAIL: %d\n", fail);
  return fail == 0 ? 0 : 1;
}