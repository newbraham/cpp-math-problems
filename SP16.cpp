#include <cstdint>
#include <iostream>
#include <numeric>
#include <vector>

int main() {
  std::vector<uint8_t> num = {1};

  for (int i = 0; i < 1000; i++) {
    int carry = 0;
    for (auto &digit : num) {
      int temp = digit * 2 + carry;
      digit = temp % 10;
      carry = temp / 10;
    }
    if (carry) {
      num.push_back(carry);
    }
  }

  int sum = std::accumulate(num.begin(), num.end(), 0);

  std::cout << sum << std::endl;

  return 0;
}
