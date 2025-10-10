#include <iostream>
using namespace std;

int main() {
  const int gSize = 20;
  long long p = 1;

  for (int i = 1; i <= gSize; i++) {
    p = p * (gSize + i) / i;
  }

  cout << p << endl;

  return 0;
}
