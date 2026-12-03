#include <stdio.h>

int es_primo(int n) {
    if (n < 2) return 0;
    for (long long i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int main(void) {
    int q;
    if (scanf("%d", &q) != 1) return 1;
    for (int i = 0; i < q; i++) {
        int n;
        if (scanf("%d", &n) != 1) return 1;
        printf("%d: %s\n", n, es_primo(n) ? "primo" : "no primo");
    }
    return 0;
}
