/** @file caesar.c */
#include "caesar.h"

char caesar_char(char c, int shift) {
    int s = ((shift % 26) + 26) % 26;
    if (c >= 'a' && c <= 'z')
        return 'a' + (c - 'a' + s) % 26;
    if (c >= 'A' && c <= 'Z')
        return 'A' + (c - 'A' + s) % 26;
    return c;
}

void caesar_str(char *s, int shift) {
    for (int i = 0; s[i]; i++)
        s[i] = caesar_char(s[i], shift);
}
