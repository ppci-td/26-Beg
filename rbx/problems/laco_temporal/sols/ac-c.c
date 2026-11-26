#include <stdio.h>

int p[200005];
long long quando[200005];

int main(void) {
    int n;
    long long k;
    scanf("%d %lld", &n, &k);
    for (int i = 1; i <= n; i++) {
        scanf("%d", &p[i]);
        quando[i] = -1;
    }
    int v = 1;
    long long t = 0;
    while (t < k && quando[v] == -1) {
        quando[v] = t;
        v = p[v];
        t++;
    }
    if (t < k) {
        long long r = (k - t) % (t - quando[v]);
        while (r-- > 0) v = p[v];
    }
    printf("%d\n", v);
    return 0;
}
