#include <stdio.h>

static int a[1000000];

int main(void) {
    int n, S;
    scanf("%d %d", &n, &S);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    long long cuenta = 0;
    int l = 0, r = n - 1;

    while (l < r) {
        int s = a[l] + a[r];

        if (s < S)
            l++;
        else if (s > S)
            r--;
        else if (a[l] == a[r]) {
            long long m = r - l + 1;
            cuenta += m * (m - 1) / 2;
            break;
        }
        else {
            int vl = a[l], vr = a[r];
            long long cl = 0, cr = 0;

            while (a[l] == vl) {
                l++;
                cl++;
            }

            while (a[r] == vr) {
                r--;
                cr++;
            }

            cuenta += cl * cr;
        }
    }

    printf("Combos exactos: %lld\n", cuenta);
    return 0;
}
