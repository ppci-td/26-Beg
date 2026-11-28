#include "testlib.h"

using namespace std;

int main(int argc, char *argv[]) {
    registerGen(argc, argv, 1);

    if (opt<string>(1) == "M")
        cout << 10000 << endl;
    else if (opt<string>(1) == "m")
        cout << 100 << endl;
    else {

        int A = rnd.next(100, 10000);

        cout << A << '\n';

    }

    return 0;
}

