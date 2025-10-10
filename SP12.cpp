#include <cmath>
#include <iostream>
using namespace std;

int cDiv(long long num) {
  if (num == 0)
    return 0;
  if (num == 1)
    return 1;

  int cont = 0;
  long long r = static_cast<long long>(sqrt(num));

  for (long long i = 1; i <= r; i++) {
    if (num % i == 0) {
      cont += 2;
    }
  }

  if (r * r == num)
    cont--;
  return cont;
}

int main() {
  unsigned long long n = 1;
  unsigned long long nTri;
  int nDiv;

  while (true) {
    if (n % 2 == 0) {
      nDiv = cDiv(n / 2) * cDiv(n + 1);
    } else {
      nDiv = cDiv(n) * cDiv((n + 1) / 2);
    }

    if (nDiv > 500) {
      nTri = n * (n + 1) / 2;
      break;
    }

    n++;
  }

  cout << nTri << endl;
}
