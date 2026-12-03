#include <stdio.h>

static int a[100000];            // la fila donde guardo el dinero de cada turno

int main(void) {
    int n, k;                    // n = cuántos turnos, k = cuántos turnos seguidos dura el golpe
    if (scanf("%d %d", &n, &k) != 2) return 1;   // leo n y k; si no pudo leer 2 números, salgo
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);  // leo los n turnos y los guardo en la fila

    long long suma = 0;          // aquí llevo la suma de la ventana actual
    for (int i = 0; i < k; i++) suma += a[i];  // sumo los primeros k turnos (la primera ventana)

    long long mejor = suma;      // por ahora, la mejor suma es la primera ventana
    int inicio = 0;              // y empezó en el turno 0
    for (int i = k; i < n; i++) {         // recorro desde el turno k hasta el final
        suma += a[i] - a[i - k];          // sumo el que entra (a[i]) y resto el que sale (a[i-k])
        if (suma > mejor) {               // si esta ventana supera a la mejor que tenía...
            mejor = suma;                 // ...ahora esta es la mejor
            inicio = i - k + 1;           // y empezó en el turno i-k+1
        }
    }
    printf("Mejor racha: turno %d, botin = %lld\n", inicio, mejor);  // imprimo el resultado
    return 0;
}
