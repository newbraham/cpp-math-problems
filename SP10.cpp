#include <bits/stdc++.h>
using namespace std;

bool primo(long long int n){
    if(n<=1) return false;
    if(n<=3) return true;
    if(n%2 == 0 || n % 3 == 0 || n % 5 == 0) return false;
    for(long long int i = 5; i*i <=n; i+=6){
        if(n % i == 0 || n % (i+2) == 0) return false;
    }
    return true;

}

int main(){
    long long int sum = 0;
    for(int i = 1; i < 2000000; i++){
        if (primo(i)) {
            sum += i;
        }
    }
    cout << sum << endl;
    return 0;
}
