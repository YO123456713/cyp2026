#include <stdio.h>

static long long pref[100001];   // la "libreta de totales". Tiene una casilla de más.

int main(void) {
    int n, q;                    // n = barrios, q = preguntas
    if (scanf("%d %d", &n, &q) != 2) return 1;
    for (int i = 0; i < n; i++) {
        int x;
        scanf("%d", &x);                 // leo la ganancia de un barrio
        pref[i + 1] = pref[i] + x;       // total hasta aquí = total anterior + este barrio
    }
    for (int j = 0; j < q; j++) {        // para cada pregunta...
        int l, r;
        scanf("%d %d", &l, &r);          // leo desde qué barrio (l) hasta cuál (r)
        printf("Barrios %d..%d: %lld\n", l, r, pref[r + 1] - pref[l]);  // total hasta r, menos lo anterior a l
    }
    return 0;
}
