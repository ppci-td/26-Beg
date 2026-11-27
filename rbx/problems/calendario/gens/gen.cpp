#include "testlib.h"

using namespace std;

int main(int argc, char *argv[]) {
    registerGen(argc, argv, 1);

    int A = rnd.next(0, 10000);

    cout << A << '\n';

    return 0;
}

