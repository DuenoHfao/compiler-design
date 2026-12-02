#include <stdlib.h>

int test(int a, int b) {
    return a + b;
}

int test(float a, float b) {
    return (int)(a + b);
}