#include <iostream>

using namespace std;

int main() {
    long long a = 0, b = 1;

    for (int i = 2; i <= 32; i++) {
        b = a + b;
        a = b - a;
    }

    cout << b << endl;

    return 0;
}
