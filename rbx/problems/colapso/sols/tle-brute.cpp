#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define bazinga ios::sync_with_stdio(false);cin.tie(nullptr);

void solve(){
    ll n = 10;
    while(1){
        string aux = to_string(n);
        ll ultimo = aux.size() - 1;
        string nova = string(1, aux[ultimo]) + aux.substr(0, ultimo);
        ll m = stoll(nova);
        if(m == n*2){
            cout << n << endl;
            return;
        }
        n++;
    }
}
int main(){bazinga; solve(); return 0;}