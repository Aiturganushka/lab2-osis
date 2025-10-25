#include <CUnit/Basic.h>
#include <stdio.h>
#include <string.h>
#include "revert_string.h"

void testRevertString(void) {
    char simple_string[] = "Hello";
    RevertString(simple_string);
    CU_ASSERT_STRING_EQUAL_FATAL(simple_string, "olleH");

    char str_whith_spaces[] = "String with spaces";
    RevertString(str_whith_spaces);
    CU_ASSERT_STRING_EQUAL_FATAL(str_whith_spaces, "secaps htiw gnirtS");

    char str_whith_odd_chars_num[] = "abc";
    RevertString(str_whith_spaces);
    CU_ASSERT_STRING_EQUAL_FATAL(str_whith_odd_chars_num, "cba");

    char str_whith_even_chars_num[] = "abcd";
    RevertString(str_whith_even_chars_num);
    CU_ASSERT_STRING_EQUAL_FATAL(str_whith_even_chars_num, "dcba");
}

int main() {
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    CU_pSuite pSuite = CU_add_suite("Suite", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if ((NULL == CU_add_test(pSuite, "test of RevertString function", testRevertString))) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
