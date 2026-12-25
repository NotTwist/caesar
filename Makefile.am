SUBDIRS = po src tests

man1_MANS = caesar.1
CLEANFILES = caesar.1 mainpage.md

all-local: doxygen-doc/html/index.html

caesar.1: src/caesar
	LC_ALL=C help2man --no-info --name="Caesar cipher utility" --output=$@ src/caesar

mainpage.md: src/caesar
	LC_ALL=C src/caesar --help-md > $@

doxygen-doc/html/index.html: Doxyfile src/caesar.h src/caesar.c src/main.c mainpage.md
	doxygen Doxyfile

clean-local:
	rm -rf doxygen-doc
