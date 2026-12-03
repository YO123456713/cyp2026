#include <stdio.h>

long long potencia_mod(long long base, long long exp, long long mod) {
    long long res = 1 % mod;
    base %= mod;
    while (exp > 0) {
        if (exp & 1) res = res * base % mod;
        base = base * base % mod;
        exp >>= 1;
    }
    return res;
}

int main(void) {
    int q;
    if (scanf("%d", &q) != 1) return 1;
    for (int i = 0; i < q; i++) {
        long long b, e, m;
        if (scanf("%lld %lld %lld", &b, &e, &m) != 3) return 1;
        printf("%lld^%lld mod %lld = %lld\n", b, e, m, potencia_mod(b, e, m));
    }
    return 0;
}
