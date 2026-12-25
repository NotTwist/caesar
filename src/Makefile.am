AM_CFLAGS = -Wall -Wextra

lib_LTLIBRARIES = libcaesar.la
libcaesar_la_SOURCES = caesar.c caesar.h
libcaesar_la_LDFLAGS = -version-info 0:0:0
include_HEADERS = caesar.h

bin_PROGRAMS = caesar
caesar_SOURCES = main.c
caesar_CPPFLAGS = -DLOCALEDIR='"$(localedir)"'
caesar_LDADD = libcaesar.la
