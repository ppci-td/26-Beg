#include "testlib.h"
// A testlib generator. Docs: https://rsalesc.github.io/rbx/setters/testset/
//
// Uso: tests/gen --n=<N> --type=<tipo> [--amax=..] [--lenmax=..] <semente>
//
//   rand       : início em [1, amax], duração em [1, lenmax].
//   encostados : cada momento começa no ano em que o anterior termina (quem usa
//                >= em vez de > assiste a todos).
//   aninhados  : [i, amax - i + 1] (resposta 1).
//   disjuntos  : nenhum ano em comum (resposta N).
//   inicio     : alguns momentos longos que começam cedo e muitos curtos dentro
//                deles (derruba o guloso por início).
//   curto      : blocos [b+1, b+5], [b+5, b+6], [b+6, b+10] (resposta 2 por
//                bloco; o guloso do mais curto pega 1 por bloco).
//   pontos     : s = e sorteado em [1, amax], um deles igual a amax
//                (resposta: anos distintos).
//   iguais     : todos os momentos iguais (resposta 1).
//
// A ordem dos momentos é sempre embaralhada.

using namespace std;

int main(int argc, char *argv[]) {
    registerGen(argc, argv, 1);

    int n = opt<int>("n");
    string type = opt<string>("type", "rand");
    int amax = opt<int>("amax", 1000000000);
    int lenmax = opt<int>("lenmax", amax);

    vector<pair<int, int>> v;
    if (type == "rand") {
        for (int i = 0; i < n; i++) {
            int s = rnd.next(1, amax);
            int e = (int)min<long long>(amax, (long long)s + rnd.next(1, lenmax) - 1);
            v.push_back({s, e});
        }
    } else if (type == "encostados") {
        // n momentos encadeados: [x0, x1], [x1, x2], ..., cada um com duração >= 2.
        int passo = max(1, (amax - 1) / max(1, n));
        int x = 1;
        for (int i = 0; i < n; i++) {
            int y = min(amax, x + rnd.next(1, passo));
            if (y == x) y = min(amax, x + 1);
            v.push_back({x, y});
            x = y;
        }
    } else if (type == "aninhados") {
        for (int i = 1; i <= n; i++) v.push_back({i, amax - i + 1});
    } else if (type == "disjuntos") {
        int passo = amax / n;
        for (int i = 0; i < n; i++) {
            int s = i * passo + 1;
            int e = s + rnd.next(0, passo - 1);
            v.push_back({s, e});
        }
    } else if (type == "inicio") {
        // k momentos longos começando em 1..k, o resto são momentos curtos e
        // disjuntos depois do ano k.
        int k = max(1, n / 10);
        int curtos = n - k;
        int passo = max(1, (amax - k) / max(1, curtos));
        for (int i = 0; i < k; i++) v.push_back({i + 1, amax - rnd.next(0, k)});
        for (int i = 0; i < curtos; i++) {
            int s = k + 1 + i * passo;
            int e = s + rnd.next(0, max(0, passo - 1));
            v.push_back({s, e});
        }
    } else if (type == "curto") {
        int blocos = n / 3;
        int resto = n - 3 * blocos;
        for (int b = 0; b < blocos; b++) {
            int base = b * 10;
            v.push_back({base + 1, base + 5});
            v.push_back({base + 5, base + 6});
            v.push_back({base + 6, base + 10});
        }
        for (int i = 0; i < resto; i++) {
            int s = blocos * 10 + 1 + i;
            v.push_back({s, s});
        }
    } else if (type == "pontos") {
        // O primeiro ponto é sempre o último ano possível.
        v.push_back({amax, amax});
        for (int i = 1; i < n; i++) {
            int s = rnd.next(1, amax);
            v.push_back({s, s});
        }
    } else if (type == "iguais") {
        int s = rnd.next(1, amax), e = rnd.next(1, amax);
        if (s > e) swap(s, e);
        for (int i = 0; i < n; i++) v.push_back({s, e});
    }

    shuffle(v.begin(), v.end());
    println(n);
    for (auto [s, e] : v) println(s, e);
}
