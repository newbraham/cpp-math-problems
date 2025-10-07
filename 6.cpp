#include <iostream>
#include <math.h>

using namespace std;

int main(){
    long long int sums = 0, ssum = 0;
    for(int i = 1; i <= 100; i++){
        sums += pow(i,2);
        ssum += i;
    }
    cout << (long long)pow(ssum, 2) - sums << endl;
}