/** @file caesar.h */
#ifndef CAESAR_H
#define CAESAR_H

/** Shift one ASCII letter by shift positions. */
char caesar_char(char c, int shift);

/** Shift all ASCII letters in string s in place. */
void caesar_str(char *s, int shift);

#endif
