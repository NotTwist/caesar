AC_PREREQ([2.69])
AC_INIT([caesar], [0.1.0], [smur352@gmail.com])
AM_INIT_AUTOMAKE([foreign subdir-objects])
LT_INIT([disable-static])
AC_CONFIG_SRCDIR([src/main.c])
AC_CONFIG_HEADERS([config.h])

AC_PROG_CC
AM_GNU_GETTEXT([external])
AM_GNU_GETTEXT_VERSION([0.21])
PKG_CHECK_MODULES([CHECK], [check])

AC_CONFIG_FILES([Makefile src/Makefile tests/Makefile po/Makefile.in Doxyfile])
AC_OUTPUT
