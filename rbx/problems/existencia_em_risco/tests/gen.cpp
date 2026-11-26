#include "testlib.h"
#include <iostream>
#include <string>

using namespace std;

int main(int argc, char* argv[]) {
    registerGen(argc, argv, 1);

    int n = opt<int>("n", 10);
    string mode = opt<string>("mode", "random");
    int max_x = opt<int>("max_x", 100);

    cout << n << "\n";

    if (mode == "random") {
        for (int i = 0; i < n; i++) {
            int type = rnd.next(0, 2); // 0: B, 1: G, 2: D
            if (type == 0) {
                cout << "B " << rnd.next(1, max_x) << "\n";
            } else if (type == 1) {
                cout << "G " << rnd.next(1, max_x) << "\n";
            } else {
                cout << "D\n";
            }
        }
    } 
    else if (mode == "survive") {
        // Garante que Marty sobrevive até o final, mesmo com N grande
        int life = 100;
        for (int i = 0; i < n; i++) {
            int type = rnd.next(0, 2);
            if (type == 0 && life > 1) {
                int x = rnd.next(1, min(max_x, life - 1));
                life -= x;
                cout << "B " << x << "\n";
            } else if (type == 1) {
                int x = rnd.next(1, max_x);
                life = min(100, life + x);
                cout << "G " << x << "\n";
            } else {
                life = min(100, life * 2);
                cout << "D\n";
            }
        }
    } 
    else if (mode == "erase_last") {
        // Sobrevive N-1 eventos e morre exatamente no último
        int life = 100;
        for (int i = 0; i < n - 1; i++) {
            int type = rnd.next(0, 2);
            if (type == 0 && life > 1) {
                int x = rnd.next(1, min(max_x, life - 1));
                life -= x;
                cout << "B " << x << "\n";
            } else if (type == 1) {
                int x = rnd.next(1, max_x);
                life = min(100, life + x);
                cout << "G " << x << "\n";
            } else {
                life = min(100, life * 2);
                cout << "D\n";
            }
        }
        // Último evento: garante que zera ou negativa
        int x = rnd.next(life, 100);
        cout << "B " << x << "\n";
    } 
    else if (mode == "exact_zero_middle") {
        // Zera exatamente em 0 no meio e depois tenta recuperar com G e D
        int mid = n / 2;
        int life = 100;
        for (int i = 0; i < mid - 1; i++) {
            int x = rnd.next(1, min(20, max(1, life - 1)));
            if (life > 1) {
                life -= x;
                cout << "B " << x << "\n";
            } else {
                cout << "G 50\n";
                life = min(100, life + 50);
            }
        }
        // Zera exatamente em 0
        cout << "B " << life << "\n";
        // Restante só recupera (para pegar quem esquece de travar o estado ERASED)
        for (int i = mid; i < n; i++) {
            if (rnd.next(0, 1)) cout << "G " << rnd.next(1, 100) << "\n";
            else cout << "D\n";
        }
    }
    else if (mode == "cap_test") {
        // Fica batendo no teto de 100 e tomando dano alto (pega quem esquece do min(100, ...))
        for (int i = 0; i < n; i++) {
            if (i % 3 == 0) cout << "G 100\n";
            else if (i % 3 == 1) cout << "D\n";
            else cout << "B " << rnd.next(90, 99) << "\n";
        }
    }

    return 0;
}