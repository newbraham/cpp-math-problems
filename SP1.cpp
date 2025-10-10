#include <iostream>

using namespace std;

int main(){
    int m, res = 0;
    int vec[2] = {3,5};
    for(int i = 0; i < 2; i++){
    m = (1000-1)/vec[i];
    res += vec[i]*(m*(m+1))/2;
    
    }
    m = (1000-1)/15;
    res -= 15*(m*(m+1))/2;
    cout << res << endl;
}