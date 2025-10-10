#include <iostream>
#include <vector>

using namespace std;

long long u(int n) {
  long long res = 0, p = 1;
  for (int i = 0; i <= 10; i++, p *= n) {
    res += (i % 2 == 0 ? p : -p);
  }
  return res;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  long long sum = 0;
  vector<long long> seq;

  for (int k = 1; k <= 10; k++) {
    seq.push_back(u(k));
    vector<long long> temp = seq;

    while (temp.size() > 1) {
      sum += temp.back();
      for (size_t i = 0; i < temp.size() - 1; i++) {
        temp[i] = temp[i + 1] - temp[i];
      }
      temp.pop_back();
    }
    sum += temp[0];
  }

  cout << sum << endl;

  return 0;
}
