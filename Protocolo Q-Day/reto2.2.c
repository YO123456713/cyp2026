#include <stdio.h>

int mcd(int a, int b) {
    while (b != 0) {
        int t = a % b;
        a = b;
        b = t;
    }
    return a;
}

long long mcm(int a, int b) {
    if (a == 0 || b == 0) return 0;
    return (long long)a / mcd(a, b) * b;
}

int main(void) {
    int q;
    if (scanf("%d", &q) != 1) return 1;
    for (int i = 0; i < q; i++) {
        int a, b;
        if (scanf("%d %d", &a, &b) != 2) return 1;
        printf("%d %d: mcd = %d, mcm = %lld\n", a, b, mcd(a, b), mcm(a, b));
    }
    return 0;
}
