#include <stdlib.h>
#include <stdio.h>
#include <string.h>

char *printerError(const char *s) {
    size_t total = strlen(s);
    size_t errors = 0;

    for (size_t i = 0; i < total; i++) {
        if (s[i] > 'm') {
            errors++;
        }
    }

    int len = snprintf(NULL, 0, "%zu/%zu", errors, total);
    char *result = malloc((size_t)len + 1);
    if (result) {
        snprintf(result, (size_t)len + 1, "%zu/%zu", errors, total);
    }
    return result;
}
