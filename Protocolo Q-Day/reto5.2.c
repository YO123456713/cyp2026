#include <stdio.h>

unsigned huella(char s[]) {
    unsigned h = 5381;
    for (int i = 0; s[i] != '\0'; i++) h = h * 33 + (unsigned char)s[i];
    return h;
}

long long colisiones(unsigned h[], int n) {
    long long c = 0;
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if (h[i] == h[j]) c++;
    return c;
}

int main(void) {
    int n;
    char palabras[60][32];
    unsigned hs[60];
    if (scanf("%d", &n) != 1) return 1;
    for (int i = 0; i < n; i++) {
        if (scanf("%31s", palabras[i]) != 1) return 1;
        hs[i] = huella(palabras[i]);
        printf("%s -> %u\n", palabras[i], hs[i]);
    }
    printf("Colisiones: %lld\n", colisiones(hs, n));
    return 0;
}
