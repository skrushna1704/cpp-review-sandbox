#include "mathutil.h"

int add(int a, int b) { return a + b; }

int clamp(int x, int lo, int hi) {
    if (x < lo) return lo;
    if (x > hi) return hi;
    return x;
}

double average(double a, double b) { return (a + b) / 2.0; }
