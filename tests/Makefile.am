TESTS = test_caesar
check_PROGRAMS = test_caesar

test_caesar_SOURCES = test_caesar.c
test_caesar_CFLAGS = -I$(top_srcdir)/src $(CHECK_CFLAGS)
test_caesar_LDADD = $(top_builddir)/src/libcaesar.la $(CHECK_LIBS)

CLEANFILES = test_caesar.c
EXTRA_DIST = test_caesar.ts

test_caesar.c: test_caesar.ts
	checkmk $< > $@
