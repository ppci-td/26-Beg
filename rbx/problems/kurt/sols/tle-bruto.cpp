#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define bazinga ios::sync_with_stdio(false);cin.tie(nullptr);

void solve(){
    ll n, m, q; cin >> n >> m >> q;
    vector<ll> a((size_t)n * m);
    for (auto &x : a) cin >> x;

    string out;
    while (q--) {
        ll x;
        cin >> x;
        ll idx = -1;
        for (ll k = 0; k < (ll)a.size(); k++) {
            if (a[k] >= x) { idx = k; break; }
        }
        if (idx == -1) out += "FIM DO TEMPO\n";
        else out += to_string(idx / m + 1) + " " + to_string(idx % m + 1) + "\n";
    }
    cout << out << endl;
}

int main(){ bazinga; solve(); return 0; }