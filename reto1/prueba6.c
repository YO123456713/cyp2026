#include <stdio.h>

#define MAXC 1000000

static unsigned char g[MAXC];
static unsigned char vis[MAXC];
static int cola[MAXC];

int main(void) {
    int X, Y, Z, H;

    if (scanf("%d %d %d %d", &X, &Y, &Z, &H) != 4)
        return 1;

    if (X <= 0 || Y <= 0 || Z <= 0 ||
        H < 0 || H > Z ||
        X > MAXC || Y > MAXC || Z > MAXC)
        return 1;

    long long xy = (long long)X * Y;

    if (xy > MAXC || xy * Z > MAXC)
        return 1;

    int total = (int)(xy * Z);
    long long aire = 0;

    for (int i = 0; i < total; i++) {
        if (scanf("%hhu", &g[i]) != 1)
            return 1;

        if (g[i] == 0)
            aire++;
    }

    int ini = 0, fin = 0;

    for (int z = 0; z < H; z++)
        for (int y = 0; y < Y; y++) {
            int id = (z * Y + y) * X;

            if (g[id] == 0) {
                vis[id] = 1;
                cola[fin++] = id;
            }
        }

    long long inundado = 0;

    while (ini < fin) {
        int id = cola[ini++];
        inundado++;

        int x = id % X;
        int y = (id / X) % Y;
        int z = id / (X * Y);

        int nx[6] = {x - 1, x + 1, x, x, x, x};
        int ny[6] = {y, y, y - 1, y + 1, y, y};
        int nz[6] = {z, z, z, z, z - 1, z + 1};

        for (int d = 0; d < 6; d++) {
            if (nx[d] < 0 || nx[d] >= X ||
                ny[d] < 0 || ny[d] >= Y)
                continue;

            if (nz[d] < 0 || nz[d] >= H)
                continue;

            int nid = (nz[d] * Y + ny[d]) * X + nx[d];

            if (g[nid] == 0 && !vis[nid]) {
                vis[nid] = 1;
                cola[fin++] = nid;
            }
        }
    }

    printf("Inundado: %lld Seco: %lld\n",
           inundado, aire - inundado);

    return 0;
}
