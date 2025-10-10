#include <climits>
#include <iostream>
using namespace std;

int main(){
    int n = 0;
    bool foi = false;
    for(int i = 1; i < INT_MAX;  i++){
        for(int j = 1; j <= 20; j++){
            if(i % j != 0){
                break;
            }else if(j == 20 && i % j == 0){
                n = i;
                foi = true;
            }
        }
        if(foi){
            break;
        }
    }
    cout << n << endl;
}