#include "testlib.h"

using namespace std;

int main(int argc, char *argv[]) {
    registerGen(argc, argv, 1);

    if (opt<string>(1) == "-1")
        cout << "0 10000 10000" << endl;
    else if (opt<string>(1) == "-2")
        cout << "0 10000 9999" << endl;
    else if (opt<string>(1) == "-3")
        cout << "10000 0 10000" << endl;
    else if (opt<string>(1) == "-4")
        cout << "10000 0 9999" << endl;
    else {
        int A = rnd.next(0, 10000);
        int D = rnd.next(0, 10000);
        int C = rnd.next(0, 10000);

        cout << A << " " << D << " " << C << '\n';
    }

    return 0;
}
