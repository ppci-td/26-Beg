#include <stdio.h>
#include <stdlib.h>

typedef struct { int s, e; } Momento;

int cmp(const void *a, const void *b) {
    const Momento *x = a, *y = b;
    if (x->e != y->e) return x->e < y->e ? -1 : 1;
    return 0;
}

Momento m[200005];

int main(void) {
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d %d", &m[i].s, &m[i].e);
    qsort(m, n, sizeof(Momento), cmp);
    int ultimo = 0, resp = 0;
    for (int i = 0; i < n; i++) {
        if (m[i].s > ultimo) {
            resp++;
            ultimo = m[i].e;
        }
    }
    printf("%d\n", resp);
    return 0;
}
