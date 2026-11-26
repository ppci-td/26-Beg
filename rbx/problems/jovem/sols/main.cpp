#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define bazinga ios::sync_with_stdio(false);cin.tie(nullptr);

void solve(){
    ll n; cin >> n;

    ll soma = 0, ans = -1;
    for(ll i = 1; i <= n; i++){
        ll p; cin >> p;
        if(ans == -1){
            soma += p;
            if(soma >= 100) ans = i;    
        }
    }

    if(ans == -1) cout << "LOOP INFINITO" << endl;
    else cout << ans << endl;
}

int main(){ bazinga; solve(); return 0; }