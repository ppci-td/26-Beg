#include <bits/stdc++.h>

#define F first
#define S second
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(0); cin.tie(0);

    ll n, k;
    cin >> n >> k;
    vector<int> f(n);
    for (auto &i : f) {
        cin >> i;
        i--;
    }

    int ini = -1; // inicio do ciclo
    int p = 0;
    set<int> seen;
    while(!seen.count(p)) {
        seen.insert(p);
        p = f[p];
    }
    ini = p;
    int delta = 0;
    p = 0;
    while(p != ini) {
        delta++;
        p = f[p];
    }
    int tam = 1;
    p = f[ini];
    while(p != ini) {
        tam++;
        p = f[p];
    }

    k = (k - delta) % tam;
    p = ini;
    for(int i = 0; i < k; i++) {
        p = f[p];
    }
    cout << p+1 << endl;

    return 0;
}