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

void factorizar(long long n, long long *p, long long *q) {
    for (long long i = 3; i * i <= n; i += 2) {
        if (n % i == 0) {
            *p = i;
            *q = n / i;
            return;
        }
    }
}

void euclides_ext(long long a, long long b, long long *x, long long *y) {
    if (b == 0) {
        *x = 1;
        *y = 0;
        return;
    }
    long long x1, y1;
    euclides_ext(b, a % b, &x1, &y1);
    *x = y1;
    *y = x1 - (a / b) * y1;
}

int main(void) {
    long long n, e, c, p = 0, q = 0, x, y;
    if (scanf("%lld %lld %lld", &n, &e, &c) != 3) return 1;
    factorizar(n, &p, &q);
    long long phi = (p - 1) * (q - 1);
    euclides_ext(e, phi, &x, &y);
    long long d = x % phi;
    if (d < 0) d += phi;
    printf("p = %lld\nq = %lld\nphi = %lld\nd = %lld\n", p, q, phi, d);
    printf("mensaje = %lld\n", potencia_mod(c, d, n));
    return 0;
}
