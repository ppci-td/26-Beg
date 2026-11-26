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

    int n, q;
    cin >> n >> q;
    vector<ll> pfx(n+1, 0);
    for(int i = 0; i < n; i++) {
        int x;
        cin >> x;
        pfx[i+1] = pfx[i] + x;
    }

    for(int i = 0; i < q; i++) {
        int l, r;
        cin >> l >> r;
        if(l > r) swap(l, r);
        cout << pfx[r] - pfx[l - 1] << endl;
    }

    return 0;
}
