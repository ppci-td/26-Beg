#include <bits/stdc++.h>

#define ll long long int

using namespace std;

ll n, q, t[200020], F[200020];

int main() {

    scanf("%lld %lld", &n, &q);
    for (ll i=0;i<n;i++)
        scanf("%lld",t+i);
    F[0] = t[0];
    for (ll i=1;i<n;i++)
        F[i] = F[i-1] + t[i];
    while (q--) {
        ll a, b;
        scanf("%lld %lld", &a, &b); a--; b--;
        if (a > b) swap(a,b);
        ll soma = F[b] - (a?F[a-1]:0);
        printf("%lld\n",soma);
    }

    return 0;
}
