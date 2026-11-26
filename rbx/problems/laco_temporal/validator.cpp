#include "rbx.h"
#include "testlib.h"
// A testlib validator. Docs: https://rsalesc.github.io/rbx/setters/testset/

using namespace std;

int main(int argc, char *argv[]) {
  registerValidation(argc, argv);

  int MIN_N = getVar<int>("N.min"); // Read from package vars.
  int MAX_N = getVar<int>("N.max");
  long long MIN_K = getVar<long long>("K.min");
  long long MAX_K = getVar<long long>("K.max");

  int n = inf.readInt(MIN_N, MAX_N, "N");
  inf.readSpace();
  inf.readLong(MIN_K, MAX_K, "K");
  inf.readEoln();
  inf.readInts(n, 1, n, "p");
  inf.readEoln();
  inf.readEof();
}
