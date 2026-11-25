#include "testlib.h"
// A testlib generator. Docs: https://rsalesc.github.io/rbx/setters/testset/
//
// Uso: tests/gen --n=<N> --q=<Q> --type=<tipo> [--tmax=..] <semente>
//
//   rand    : atritos em [0, tmax], viagens com a e b sorteados em [1, N].
//   longas  : viagens que atravessam quase todos os anos (derruba quem soma
//             ano a ano em cada viagem).
//   passado : toda viagem tem a > b (quando N >= 2), pega quem não troca a e b.
//   maximo  : todos os atritos valem tmax e as viagens vão de 1 a N ou de N a 1
//             (resposta até 2e14, pega quem usa int).
//   parado  : toda viagem tem a = b.
//   esparso : quase todos os atritos são 0 e poucos valem tmax.
//
// Fora do "passado" e do "parado", cada viagem vai para o passado com
// probabilidade 1/2.

using namespace std;

int main(int argc, char *argv[]) {
    registerGen(argc, argv, 1);

    int n = opt<int>("n");
    int q = opt<int>("q");
    string type = opt<string>("type", "rand");
    int tmax = opt<int>("tmax", 1000000000);

    vector<int> t(n);
    for (int i = 0; i < n; i++) t[i] = rnd.next(0, tmax);
    if (type == "maximo") {
        for (int i = 0; i < n; i++) t[i] = tmax;
    } else if (type == "esparso") {
        for (int i = 0; i < n; i++) t[i] = (rnd.next(0, 99) == 0 ? tmax : 0);
    }

    println(n, q);
    println(t);
    for (int i = 0; i < q; i++) {
        int a, b;
        if (type == "longas") {
            a = rnd.next(1, min(n, 5));
            b = rnd.next(max(1, n - 4), n);
        } else if (type == "maximo") {
            a = 1;
            b = n;
        } else if (type == "parado") {
            a = b = rnd.next(1, n);
        } else {
            a = rnd.next(1, n);
            b = rnd.next(1, n);
        }
        if (type == "passado") {
            if (a < b) swap(a, b);
            if (a == b && n >= 2) {
                if (a == 1) a = 2;
                else b = a - 1;
            }
        } else if (type != "parado" && rnd.next(0, 1)) {
            swap(a, b);
        }
        println(a, b);
    }
}
