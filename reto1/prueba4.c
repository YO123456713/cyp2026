#include <stdio.h>

static int v[100000];            // las velocidades de cada lectura

int main(void) {
    int n, w, u;                 // n = lecturas, w = tamaño de la ventana, u = umbral
    if (scanf("%d %d %d", &n, &w, &u) != 3) return 1;
    for (int i = 0; i < n; i++) scanf("%d", &v[i]);   // leo las velocidades

    long long suma = 0, alertas = 0;   // suma de la ventana actual y contador de alertas
    for (int i = 0; i < n; i++) {
        suma += v[i];                  // meto la lectura nueva a la suma
        if (i >= w) suma -= v[i - w];  // si ya pasé w lecturas, saco la más vieja
        if (i >= w - 1) {              // ya tengo w lecturas completas en la ventana
            if (suma > (long long)u * w) {     // promedio > u  es lo mismo que  suma > u*w
                printf("Alerta en i = %d: promedio %lld\n", i, suma / w);  // imprimo, sin decimales
                alertas++;             // sumo una alerta
            }
        }
    }
    printf("Alertas: %lld\n", alertas);   // al final imprimo el total (aunque sea 0)
    return 0;
}
