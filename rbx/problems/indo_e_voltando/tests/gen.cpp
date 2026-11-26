#include "testlib.h"
// A testlib generator. Docs: https://rsalesc.github.io/rbx/setters/testset/
//
// Uso: tests/gen --n=<N> --type=<tipo> [--amax=..] [--kmax=..] [--pi=..] <semente>
//
//   rand     : cada aperto é "I X" com probabilidade pi% (padrão 50) e "V K"
//              no resto; X em [1, amax] e K em [1, kmax].
//   empilha  : metade dos apertos é "I X" e a outra metade é "V 1" (pega quem
//              guarda só o ano anterior).
//   profundo : metade dos apertos é "I X" e depois vêm "V K" com K sorteado
//              em [1, N] (desfaz muitas viagens de uma vez).
//   enorme   : como rand, mas todo "V" tem K = kmax (derruba quem roda um laço
//              de K iterações); A = amax e 10% das viagens vão para amax.
//
// O ano inicial A é sorteado em [1, amax]. Com amax pequeno aparecem viagens
// para o próprio ano em que Lia já está.

using namespace std;

int main(int argc, char *argv[]) {
    registerGen(argc, argv, 1);

    int n = opt<int>("n");
    string type = opt<string>("type", "rand");
    int amax = opt<int>("amax", 1000000000);
    int kmax = opt<int>("kmax", 1000000000);
    int pi = opt<int>("pi", 50);

    // No "enorme", Lia começa no maior ano possível e 10% das viagens vão para ele.
    println(n, type == "enorme" ? amax : rnd.next(1, amax));
    for (int i = 0; i < n; i++) {
        bool ir;
        int k;
        if (type == "empilha" || type == "profundo") {
            ir = (i < n / 2);
            k = (type == "empilha" ? 1 : rnd.next(1, n));
        } else {
            ir = (rnd.next(0, 99) < pi);
            k = (type == "enorme" ? kmax : rnd.next(1, kmax));
        }
        if (ir) println("I", type == "enorme" && rnd.next(0, 9) == 0 ? amax : rnd.next(1, amax));
        else println("V", k);
    }
}
