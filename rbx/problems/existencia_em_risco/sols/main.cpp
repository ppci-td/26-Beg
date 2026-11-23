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

  bool apagado = false;
  int existencia = 100;

  while(n--){
    char c;
    cin >> c;
    if(c == 'D'){
      existencia = min(100, existencia * 2);
    }else if(c == 'G'){
      int t;
      cin >> t;
      existencia = min(100, existencia + t);
    }else if(c == 'B'){
      int t;
      cin >> t;
      existencia = max(0, existencia - t);
    }
    if(existencia == 0){
      apagado = true;
    }
  }

  if(apagado){
    cout << "ERASED" << endl;
  }else{
    cout << "BACK TO THE FUTURE " << existencia << endl; 
  }


  return 0;
}