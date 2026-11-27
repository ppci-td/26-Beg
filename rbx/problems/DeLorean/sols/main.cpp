#include<bits/stdc++.h>
using namespace std;

int main(){
    int a, b, c;
    cin >> a >> b >> c;
    if(abs(a-b)<= c)
        cout << "Sim" << endl;
    else
        cout << "Nao" << endl;
    return 0;
}
