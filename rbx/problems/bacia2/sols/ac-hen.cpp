#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define vll vector<ll>
#define bazinga ios::sync_with_stdio(false);cin.tie(nullptr);

void solve(){
    ll p; cin >> p;
    vll ans = {3, 4, 5, 6, 7, 8, 9,
               1, 1, 2, 3, 5, 8, 13,
               2, 3, 5, 7, 11, 13, 17, 19};
    cout << ans[p] << endl;
    
}
int main(){bazinga; solve(); return 0;}