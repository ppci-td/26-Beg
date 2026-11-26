#include <bits/stdc++.h>

#define ll long long int
#define pb push_back

using namespace std;

typedef pair<ll, ll> ii;

ll p[200020];
ll P[200020][61];

int main() {
    ios::sync_with_stdio(false);cin.tie(nullptr); // gotta go fast!

    ll n, k;
    cin >> n >> k;
    for (ll i=1;i<=n;i++) {
        cin >> p[i];
        P[i][0] = p[i];
    }
    for (ll j=1;j<61;j++)
        for (ll i=1;i<=n;i++)
            P[i][j] = P[P[i][j-1]][j-1];

    ll x = 1;
    for (ll j=0;j<61;j++)
        if ((k>>j)&1ll)
            x = P[x][j];
    cout << x << endl;

    return 0;
}
