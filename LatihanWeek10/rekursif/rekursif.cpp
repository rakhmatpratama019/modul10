#include "rekursif.h"

int pangkat_2(int x) {
    if (x == 0) {
        return 1; // Basis: x^0 = 1
    } else {
        return 2 * pangkat_2(x - 1); // Rekurens: x^n = 2 * x^(n-1)
    }
}