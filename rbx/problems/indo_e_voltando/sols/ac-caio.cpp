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
    int ano_inicial;

    cin >> n >> ano_inicial;

    vector<int> v(200020);

    int pont = 1;
    v[0] = ano_inicial;

    for (int i = 0; i < n; i++)
    {
        char c;
        cin >> c;
        if(c == 'I'){
            int ano;
            cin >> ano;
            v[pont++] = ano;
        }else{
            int tira;
            cin >> tira;
            pont -= tira;
        }
        if(pont <= 0){
            pont = 1;
        }
        cout << v[pont - 1] << endl;
    }
    return 0;
}