#include <iostream>
using namespace std;

int main(){
    int ant=0, at=1, sav, sum = 0, i=-1;
    while(true){
        i++;
        if(i == 0){
            ant = 1;
            continue;
        }
        sav = at;
        at = ant + at;
        ant = sav;
        if(at > 4000000)
            break;
        if(at % 2 == 0)
            sum += at;
    }
    cout << sum << endl;
}