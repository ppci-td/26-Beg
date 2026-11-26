#include <stdio.h>

long long pref[200005];

int main(void) {
    int n, q;
    scanf("%d %d", &n, &q);
    for (int i = 1; i <= n; i++) {
        long long t;
        scanf("%lld", &t);
        pref[i] = pref[i - 1] + t;
    }
    while (q--) {
        int a, b;
        scanf("%d %d", &a, &b);
        int l = a < b ? a : b;
        int r = a < b ? b : a;
        printf("%lld\n", pref[r] - pref[l - 1]);
    }
    return 0;
}
