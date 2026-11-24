#include "testlib.h"
#include <string>

using namespace std;

int main(int argc, char *argv[]) {
    registerTestlibCmd(argc, argv);

    long long n = ouf.readLong(10LL, 1000000000000000000LL, "N");

    string s = to_string(n);

    string r = s.back() + s.substr(0, s.size() - 1);
    unsigned long long rotated = stoull(r);

    ouf.quitif(rotated != 2ULL * (unsigned long long)n, _wa,
               "N = %lld nao satisfaz: rotacionado = %llu, dobro = %llu",
               n, rotated, 2ULL * (unsigned long long)n);

    ouf.quitf(_ok, "N = %lld valido", n);
}