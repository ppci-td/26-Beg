#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define pb push_back
#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)

typedef vector<bool> vb;
typedef long long ll;
typedef unsigned long long ull;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int n, q;

    cin >> n >> q;

    vector<ll> v(n);
    vector<ll> prefix(n + 1 , 0);

    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
        prefix[i + 1] = prefix[i] + v[i];
    }
    
    //for(auto x : prefix) cout << x << " ";

    //cout << endl;

    while(q--){
        int a, b;
        cin >> a >> b;

        if(a > b) swap(a, b);

        cout << prefix[b] - prefix[a - 1] << endl;
    }

    return 0;
}