#include <stdio.h>

static int m[64][64], r[64][64];   // m = mapa original, r = mapa resultado (tablas de 64x64)

int main(void) {
    int h, w;                      // h = filas, w = columnas
    if (scanf("%d %d", &h, &w) != 2) return 1;
    for (int i = 0; i < h; i++)
        for (int j = 0; j < w; j++) {
            scanf("%d", &m[i][j]);   // leo cada casilla en el mapa original
            r[i][j] = m[i][j];       // y de una vez la copio al resultado (así el borde queda igual)
        }

    for (int i = 1; i < h - 1; i++)          // filas de adentro (sin la primera ni la última)
        for (int j = 1; j < w - 1; j++) {    // columnas de adentro (sin la primera ni la última)
            int s = 0;                       // aquí sumo los 9 valores
            for (int di = -1; di <= 1; di++)         // di: fila de arriba (-1), la mía (0), la de abajo (1)
                for (int dj = -1; dj <= 1; dj++)     // dj: columna izquierda (-1), la mía (0), la derecha (1)
                    s += m[i + di][j + dj];          // sumo ese vecino (del mapa ORIGINAL)
            r[i][j] = s / 9;                 // el promedio entero va al mapa resultado
        }

    for (int i = 0; i < h; i++) {            // imprimo el resultado fila por fila
        for (int j = 0; j < w; j++) {
            if (j) printf(" ");              // pongo un espacio antes de cada número, menos el primero
            printf("%d", r[i][j]);
        }
        printf("\n");                        // al terminar la fila, salto de línea
    }
    return 0;
}
