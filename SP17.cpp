#include <iostream>

using namespace std;

int units[] = {0, 3, 3, 5, 4, 4, 3, 5, 5, 4, 3, 6, 6, 8, 8, 7, 7, 9, 8, 8};
int tens[] = {0, 0, 6, 6, 5, 5, 5, 7, 6, 6};

int gLetterCount(int n) {
  if (n == 1000)
    return 11;

  int count = 0;

  if (n >= 100) {
    count += units[n / 100] + 7;
    if (n % 100 != 0) {
      count += 3;
    }
  }

  int rem = n % 100;
  if (rem >= 20) {
    count += tens[rem / 10] + units[rem % 10];
  } else {
    count += units[rem];
  }

  return count;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  long TotLetter = 0;
  for (int i = 1; i <= 1000; i++) {
    TotLetter += gLetterCount(i);
  }

  cout << TotLetter << endl;

  return 0;
}
