/** @file main.c */
#include "config.h"
#include "caesar.h"
#include <libintl.h>
#include <locale.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define _(s) gettext(s)

static void show_help(void) {
    printf("%s", _(
        "Usage: caesar [-d] [-s N] [TEXT]\n"
        "Caesar cipher utility.\n\n"
        "  -s N        shift (default 3)\n"
        "  -d          decode\n"
        "  -h, --help  show help\n"
        "  --version   show version\n"
    ));
}

int main(int argc, char *argv[]) {
    setlocale(LC_ALL, "");
    bindtextdomain(PACKAGE, LOCALEDIR);
    textdomain(PACKAGE);

    int shift = 3, decode = 0, i = 1;
    for (; i < argc && argv[i][0] == '-'; i++) {
        if (strcmp(argv[i], "-d") == 0) {
            decode = 1;
        } else if (strcmp(argv[i], "-s") == 0 && i + 1 < argc) {
            shift = atoi(argv[++i]);
        } else if (strcmp(argv[i], "-h") == 0 || strcmp(argv[i], "--help") == 0) {
            show_help();
            return 0;
        } else if (strcmp(argv[i], "--help-md") == 0) {
            printf("# caesar\n\n```\n");
            show_help();
            printf("```\n");
            return 0;
        } else if (strcmp(argv[i], "--version") == 0) {
            printf("%s %s\n", PACKAGE, VERSION);
            return 0;
        } else {
            fprintf(stderr, _("Bad option: %s\n"), argv[i]);
            return 1;
        }
    }

    if (decode)
        shift = -shift;

    if (i < argc) {
        caesar_str(argv[i], shift);
        puts(argv[i]);
    } else {
        char buf[1024];
        while (fgets(buf, sizeof(buf), stdin)) {
            caesar_str(buf, shift);
            fputs(buf, stdout);
        }
    }
    return 0;
}
