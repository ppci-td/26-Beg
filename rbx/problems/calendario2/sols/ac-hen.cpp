#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define vll vector<ll>
#define bazinga ios::sync_with_stdio(false);cin.tie(nullptr);

void solve(){
    string s; cin >> s;
    reverse(s.begin(), s.end());
    if(s[0] == '0' && s[1] == '0'){
        reverse(s.begin(), s.end());
        ll n = stoll(s);
        if(n%400 == 0 && n >= 400) cout << "Sim";
        else cout << "Nao";
        cout << endl;
    }
    else{
        reverse(s.begin(), s.end());
        ll n = stoll(s);
        if(n%4 == 0) cout << "Sim";
        else cout << "Nao";
        cout << endl;
    }
}
int main(){bazinga; solve(); return 0;}