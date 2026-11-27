#include "testlib.h"

using namespace std;

int main(int argc, char *argv[]) {
    registerGen(argc, argv, 1);

    int I = rnd.next(16, 100);
    int D = rnd.next(1, I - 1);

    cout << I << " " << D << '\n';

    return 0;
}
