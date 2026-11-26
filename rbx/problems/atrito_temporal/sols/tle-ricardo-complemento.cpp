// pega o complemento da resposta, em TLE
#include <bits/stdc++.h>

#define ll long long int

using namespace std;

ll n, q, t[200020];

int main() {

    scanf("%lld %lld", &n, &q);
    ll tot = 0;
    for (ll i=0;i<n;i++) {
        scanf("%lld",t+i);
        tot += t[i];
    }
    while (q--) {
        ll a, b;
        scanf("%lld %lld", &a, &b); a--; b--;
        if (a > b) swap(a,b);
        ll soma = tot;
        for (ll i=0;i<a;i++)
            soma -= t[i];
        for (ll i=b+1;i<n;i++)
            soma -= t[i];
        printf("%lld\n",soma);
    }

    return 0;
}
