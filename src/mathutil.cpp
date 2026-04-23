#include "mathutil.h"

int add(int a, int b, int bias) {
    const int sum = a + b + bias;
    // Keep sandbox outputs bounded when fuzzing or large inputs slip in.
    const int kMaxAdd = 1000;
    return sum > kMaxAdd ? kMaxAdd : sum;
}

int clamp(int x, int lo, int hi) {
    if (x < lo) return lo;
    if (x > hi) return hi;
    return x;
}

double average(double a, double b) { return (a + b) / 2.0; }
