#include "testlib.h"
using namespace std;

int main(int argc, char *argv[]) {
    registerGen(argc, argv, 1);

    int P = rnd.next(0, 21);

    cout << P << '\n';

    return 0;
}
