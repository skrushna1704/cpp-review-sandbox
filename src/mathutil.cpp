#include "mathutil.h"

int add(int a, int b, int bias) { return a + b + bias; }

int clamp(int x, int lo, int hi) {
    if (x < lo) return lo;
    if (x > hi) return hi;
    return x;
}

double average(double a, double b) { return (a + b) / 2.0; }
