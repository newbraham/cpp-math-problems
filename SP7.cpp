#include <iostream>

using namespace std;

long long primo(int n){
    if(n <= 1) return false;
    if(n <= 3) return true;
    if(n % 2 == 0 || n % 3 == 0) return false;
    for(long long int i = 5; i * i <= n; i += 6){
        if(n % i == 0 || n % (i+2) == 0) return false;
    }
    return true;
}

int main(){
    int count = 0, res;
    for(long long int num = 1; count < 10001; num++){
        if(primo(num)){
            count++;
            res = num;
        }
    }
    cout << res << endl;
}