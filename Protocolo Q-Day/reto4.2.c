#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

char rotar(char c, int k) {
    k %= 26;
    if (k < 0) k += 26;
    if (c >= 'A' && c <= 'Z') return 'A' + (c - 'A' + k) % 26;
    if (c >= 'a' && c <= 'z') return 'a' + (c - 'a' + k) % 26;
    return c;
}

void cifrar_cesar(const char *msg, char *out, int k) {
    int i;
    for (i = 0; msg[i] != '\0'; i++) out[i] = rotar(msg[i], k);
    out[i] = '\0';
}

void cifrar_atbash(const char *msg, char *out) {
    int i;
    for (i = 0; msg[i] != '\0'; i++) {
        char c = msg[i];
        if (c >= 'A' && c <= 'Z') out[i] = 'Z' - (c - 'A');
        else if (c >= 'a' && c <= 'z') out[i] = 'z' - (c - 'a');
        else out[i] = c;
    }
    out[i] = '\0';
}

void cifrar_vigenere(const char *msg, char *out, const char *clave) {
    int n = (int)strlen(clave), j = 0, i;
    for (i = 0; msg[i] != '\0'; i++) {
        if (isalpha((unsigned char)msg[i])) {
            int desp = tolower((unsigned char)clave[j % n]) - 'a';
            out[i] = rotar(msg[i], desp);
            j++;
        } else {
            out[i] = msg[i];
        }
    }
    out[i] = '\0';
}

void cifrar(int opcion, const char *msg, char *out, const char *clave, int k) {
    if (opcion == 1) cifrar_cesar(msg, out, k);
    else if (opcion == 2) cifrar_atbash(msg, out);
    else if (opcion == 3) cifrar_vigenere(msg, out, clave);
    else strcpy(out, "opcion invalida");
}

static void leer_linea(char *buf, int tam) {
    if (!fgets(buf, tam, stdin)) { buf[0] = '\0'; return; }
    buf[strcspn(buf, "\r\n")] = '\0';
}

int main(void) {
    char linea[256], llave[256], texto[256], out[256];
    leer_linea(linea, sizeof linea);
    int q = atoi(linea);
    for (int i = 1; i <= q; i++) {
        leer_linea(linea, sizeof linea);
        int opcion = atoi(linea);
        leer_linea(llave, sizeof llave);
        leer_linea(texto, sizeof texto);
        cifrar(opcion, texto, out, llave, atoi(llave));
        printf("Mensaje %d: %s\n", i, out);
    }
    return 0;
}
