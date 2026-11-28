#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define vll vector<ll>
#define bazinga ios::sync_with_stdio(false);cin.tie(nullptr);

void solve(){
    ll n; cin >> n;
    ll cur = n/4;
    if(n%4 != 0) cur++;
    cout << cur << endl;
     
}
int main(){bazinga; solve(); return 0;}