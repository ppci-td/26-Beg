#include "testlib.h"
#include <numeric>
// A testlib generator. Docs: https://rsalesc.github.io/rbx/setters/testset/
//
// Uso: tests/gen --n=<N> --type=<tipo> [--cauda=T] [--ciclo=C] --k=<modo> <semente>
//
// Tipos:
//   rand : p_i sorteado em [1, N] para todo i (cauda e ciclo da ordem de raiz de N).
//   rho  : a partir do ano 1, uma cauda de T anos distintos seguida de um ciclo
//          de C anos (T + C <= N). Os demais anos apontam para anos sorteados.
//          Os rótulos dos anos (fora o 1) são embaralhados.
//
// Modos de K:
//   max    : K = 10^18.
//   rand   : K sorteado em [1, 10^18].
//   antes  : K sorteado em [1, T + C - 1], ou seja, os saltos acabam antes de
//            Lia completar a primeira volta no ciclo (só para o tipo rho).
//   <num>  : K igual a esse número.

using namespace std;

const long long KMAX = 1000000000000000000LL;

int main(int argc, char *argv[]) {
    registerGen(argc, argv, 1);

    int n = opt<int>("n");
    string type = opt<string>("type", "rand");
    int cauda = opt<int>("cauda", 0);
    int ciclo = opt<int>("ciclo", 1);
    string kmode = opt<string>("k", "max");

    vector<int> p(n + 1);
    if (type == "rand") {
        for (int i = 1; i <= n; i++) p[i] = rnd.next(1, n);
    } else {
        ensuref(cauda + ciclo <= n && ciclo >= 1, "cauda + ciclo > n");
        // Ordem dos anos no caminho: 1 primeiro, o resto embaralhado.
        vector<int> ordem(n - 1);
        iota(ordem.begin(), ordem.end(), 2);
        shuffle(ordem.begin(), ordem.end());
        ordem.insert(ordem.begin(), 1);
        int m = cauda + ciclo;
        for (int i = 0; i + 1 < m; i++) p[ordem[i]] = ordem[i + 1];
        p[ordem[m - 1]] = ordem[cauda];
        for (int i = m; i < n; i++) p[ordem[i]] = rnd.next(1, n);
    }

    long long k;
    if (kmode == "max") k = KMAX;
    else if (kmode == "rand") k = rnd.next(1LL, KMAX);
    else if (kmode == "antes") k = rnd.next(1LL, max(1LL, (long long)cauda + ciclo - 1));
    else k = stoll(kmode);

    println(n, k);
    println(vector<int>(p.begin() + 1, p.end()));
}
