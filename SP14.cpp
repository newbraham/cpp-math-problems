#include <bits/stdc++.h>
using namespace std;

int main() {
  const int L = 1000000;
  unordered_map<unsigned long long, int> m;
  m[1] = 1;
  int best = 1, len = 1;

  for (int i = 2; i < L; i++) {
    unsigned long long n = i;
    int c = 0;
    while (!m[n]) {
      n = (n % 2) ? 3 * n + 1 : n / 2;
      c++;
    }
    m[i] = c + m[n];
    if (m[i] > len)
      len = m[i], best = i;
  }
  cout << best << "\n";
}
