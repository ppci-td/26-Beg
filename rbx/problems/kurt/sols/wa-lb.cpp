#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define bazinga ios::sync_with_stdio(false);cin.tie(nullptr);

void solve(){
    ll n, m, q;
    cin >> n >> m >> q;
    vector<ll> a((size_t)n * m);
    for (auto &x : a) cin >> x;

    string out;
    while (q--) {
        ll x;
        cin >> x;
        ll idx = upper_bound(a.begin(), a.end(), x) - a.begin();
        if (idx == (ll)a.size()) {
            out += "FIM DO TEMPO\n";
        } else {
            out += to_string(idx / m + 1) + " " + to_string(idx % m + 1) + "\n";
        }
    }
    cout << out << endl;
}

int main(){ bazinga; solve(); return 0; }