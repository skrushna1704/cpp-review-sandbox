#ifndef LEGACY_H
#define LEGACY_H

#ifdef __cplusplus
extern "C" {
#endif

int legacy_fill_greeting(char *buf, unsigned size, int id);
int legacy_demo_parse_tail(const char *s);

#ifdef __cplusplus
}
#endif

#endif
