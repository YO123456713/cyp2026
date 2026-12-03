#include <stdio.h>

int decodificar(char recibido[], char mensaje[]) {
    int corregidos = 0, g = 0;
    for (int i = 0; recibido[i] != '\0'; i += 3) {
        int unos = (recibido[i] == '1') + (recibido[i + 1] == '1') + (recibido[i + 2] == '1');
        mensaje[g++] = (unos >= 2) ? '1' : '0';
        if (unos == 1 || unos == 2) corregidos++;
    }
    mensaje[g] = '\0';
    return corregidos;
}

int paridad(char mensaje[]) {
    int unos = 0;
    for (int i = 0; mensaje[i] != '\0'; i++)
        if (mensaje[i] == '1') unos++;
    return unos % 2;
}

int main(void) {
    char recibido[200], mensaje[100];
    if (scanf("%199s", recibido) != 1) return 1;
    int c = decodificar(recibido, mensaje);
    printf("Mensaje: %s\n", mensaje);
    printf("Corregidos: %d\n", c);
    printf("Paridad: %d\n", paridad(mensaje));
    return 0;
}
