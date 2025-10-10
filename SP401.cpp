#include <iostream>

using namespace std;
using int128 = __int128_t;

const long long N = 1000000000000000LL;
const long long MOD = 1000000000;

long long s2(long long k) {
  int128 k128 = k;
  int128 t1 = k128, t2 = k128 + 1, t3 = 2 * k128 + 1;

  if (t1 % 2 == 0)
    t1 /= 2;
  else
    t2 /= 2;
  if (t1 % 3 == 0)
    t1 /= 3;
  else if (t2 % 3 == 0)
    t2 /= 3;
  else
    t3 /= 3;

  t1 %= MOD;
  t2 %= MOD;
  t3 %= MOD;

  int128 res = t1 * t2;
  res %= MOD;
  res *= t3;
  res %= MOD;

  return (long long)res;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  long long sum = 0;
  for (long long i = 1; i <= N;) {
    long long val = N / i;
    long long end = N / val;

    long long rng_sum_sq = (s2(end) - s2(i - 1) + MOD) % MOD;
    sum = (sum + (val % MOD * rng_sum_sq) % MOD) % MOD;

    i = end + 1;
  }

  cout << sum << endl;
  return 0;
}
