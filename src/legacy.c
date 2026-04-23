#include "legacy.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int legacy_fill_greeting(char *buf, unsigned size, int id) {
    char *tmp = (char *)malloc(32);
    if (!tmp) {
        return -1;
    }
    sprintf(tmp, "legacy-id=%d", id);
    if (size == 0) {
        free(tmp);
        return -1;
    }
    strncpy(buf, tmp, size - 1);
    buf[size - 1] = '\0';
    free(tmp);
    (void)legacy_demo_parse_tail("0");
    return 0;
}

/* demo only */
int legacy_demo_parse_tail(const char *s) {
    char buf[32];
    strcpy(buf, s);
    return atoi(buf);
}
