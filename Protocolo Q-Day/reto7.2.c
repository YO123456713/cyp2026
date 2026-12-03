#include <stdio.h>

long long mcd(long long a, long long b) {
    while (b != 0) {
        long long t = a % b;
        a = b;
        b = t;
    }
    return a;
}

long long inverso_modular(long long e, long long phi) {
    if (mcd(e, phi) != 1) return -1;
    long long r0 = phi, r1 = e, t0 = 0, t1 = 1;
    while (r1 != 0) {
        long long q = r0 / r1, tmp;
        tmp = r0 - q * r1; r0 = r1; r1 = tmp;
        tmp = t0 - q * t1; t0 = t1; t1 = tmp;
    }
    if (t0 < 0) t0 += phi;
    return t0;
}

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
    long long p, q, e, m;
    if (scanf("%lld %lld %lld %lld", &p, &q, &e, &m) != 4) return 1;
    long long n = p * q, phi = (p - 1) * (q - 1);
    long long d = inverso_modular(e, phi);
    long long c = potencia_mod(m, e, n);
    printf("n = %lld\nphi = %lld\nd = %lld\n", n, phi, d);
    printf("cifrado = %lld\ndescifrado = %lld\n", c, potencia_mod(c, d, n));
    return 0;
}
