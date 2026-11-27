#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define vll vector<ll>
#define bazinga ios::sync_with_stdio(false);cin.tie(nullptr);

void solve(){
    ll a, d, c; cin >> a >> d >> c;
    cout << (abs(a-d) <= c ? "Sim" : "Nao") << endl;
}
int main(){bazinga; solve(); return 0;}