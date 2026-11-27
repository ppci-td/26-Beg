#include<bits/stdc++.h>
using namespace std;

bool Primo(int a){
    for (int i=2; i <= sqrt(a); i++) {
        if (a%i== 0) {
            return false;
        }
    }
    return true;
}

int main(){
    vector<int> v(22, 0);
    int atual = 3;
    v[0] = atual;
    for(int i=1; i<7; i++){
        v[i] = ++atual;
    }
    atual = 1;
    v[7] = atual;
    v[8] = atual;
    for(int i=9; i<14; i++){
        v[i] = v[i-1] + v[i-2];
    }
    atual = 2;
    v[14] = atual;
    for(int i=15; i<22; i++){
        while(1){
            atual++;
            if(Primo(atual)){
                v[i] = atual;
                break;
            }
        }
    }
    int p;
    cin >> p;
    cout << v[p] << endl;

    return 0;
}

