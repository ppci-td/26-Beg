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
 
    int n;

    cin >> n;

    vector<pair<int, int>> vp (n);

    for(int i = 0; i < n; i++){
        int ini, fim;
        cin >> ini >> fim;
        vp[i] = {fim, ini};
    }

    sort(vp.begin(), vp.end());

    int qtd = 0;

    int ultimo_fim = 0;

    for(auto x : vp){
        if(x.second > ultimo_fim){
            qtd++;
            ultimo_fim = x.first;
        }
    }

    cout << qtd << endl;
    
    return 0;
}