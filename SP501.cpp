// wrong answer

#include <algorithm>
#include <cmath>
#include <iostream>
#include <vector>

using namespace std;
typedef long long int64;

const int64 N = 1000000000000LL;

namespace prime_pi {
int64 get(int64 n) {
  if (n < 2)
    return 0;

  int64 v = sqrt(n);
  vector<int64> lo(v + 1);
  vector<int64> hi(v + 1);

  for (int64 i = 1; i <= v; ++i) {
    lo[i] = i - 1;
    hi[i] = n / i - 1;
  }

  for (int64 p = 2; p <= v; ++p) {
    if (lo[p] == lo[p - 1])
      continue;
    int64 pi_p_minus_1 = lo[p - 1];
    int64 p_sq = p * p;
    for (int64 i = 1; i <= v; ++i) {
      int64 m = n / i;
      if (m < p_sq)
        break;
      int64 target_val = m / p;
      int64 val;
      if (target_val <= v) {
        val = lo[target_val];
      } else {
        val = hi[n / target_val];
      }
      hi[i] -= (val - pi_p_minus_1);
    }
    for (int64 i = v; i >= p_sq; --i) {
      lo[i] -= (lo[i / p] - pi_p_minus_1);
    }
  }
  return hi[1];
}
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int64 total_count = 0;

  total_count += prime_pi::get(pow(N, 1.0 / 7.0));

  int sieve_limit = cbrt(N) + 2;
  vector<int> primes;
  if (sieve_limit > 1) {
    vector<bool> is_prime(sieve_limit + 1, true);
    is_prime[0] = is_prime[1] = false;
    for (int p = 2; p <= sieve_limit; p++) {
      if (is_prime[p]) {
        primes.push_back(p);
        for (int64 i = (int64)p * p; i <= sieve_limit; i += p)
          is_prime[i] = false;
      }
    }
  }

  for (int p1 : primes) {
    int64 p1_sq = (int64)p1 * p1;
    if (p1 > N / p1_sq / 2)
      break;
    int64 p1_cubed = p1_sq * p1;
    total_count += prime_pi::get(N / p1_cubed);
    if ((int64)p1 <= N / p1_cubed)
      total_count--;
  }

  for (size_t i = 0; i < primes.size(); ++i) {
    int64 p1 = primes[i];
    if (p1 * p1 * p1 >= N)
      break;
    for (size_t j = i + 1; j < primes.size(); ++j) {
      int64 p2 = primes[j];
      if (p1 * p2 >= N / p2)
        break;
      total_count += prime_pi::get(N / (p1 * p2)) - (j + 1);
    }
  }

  cout << total_count << endl;
  return 0;
}
