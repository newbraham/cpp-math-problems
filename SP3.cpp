#include <iostream>
#include <vector>
using namespace std;

bool primo(int num){
    if(num <= 1) return false;
    if(num <= 3) return true;
    if(num % 2 == 0 || num % 3 == 0) return false;
    for(int i = 5; i * i <= num; i += 6){
        if(num % i == 0 || num % (i + 2) == 0) return false;
    }
    return true;
}

vector<long long> fatora(long long n){
    vector<long long> fact;
    for(long long i = 2; i*i <= n; i++){
        while(n % i == 0 && primo(i)){
            fact.push_back(i);
            n /= i;
        }
    }
    if(n > 1) fact.push_back(n);
    return fact;
}

int main(){
    vector<long long> fact = fatora(600851475143);
    cout << fact.back() << endl;

}