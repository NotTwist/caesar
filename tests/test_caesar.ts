#include <string.h>
#include "caesar.h"

#test shift_basic
    char s[] = "Hello";
    caesar_str(s, 3);
    ck_assert_str_eq(s, "Khoor");

#test shift_wrap
    char s[] = "xyzXYZ";
    caesar_str(s, 3);
    ck_assert_str_eq(s, "abcABC");

#test decode
    char s[] = "Khoor";
    caesar_str(s, -3);
    ck_assert_str_eq(s, "Hello");

#test non_alpha
    char s[] = "123! _";
    caesar_str(s, 10);
    ck_assert_str_eq(s, "123! _");
