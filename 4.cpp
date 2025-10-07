#include <iostream>
#include <string>

using namespace std;

int main(){
    int dig1 = 100;
    int maior = 0;
    string res;
        for(dig1 = 100; dig1 < 1000; dig1++){
            for(int dig2 = 100; dig2 < 1000; dig2++){
                string pal = to_string(dig1*dig2);
                bool eh = true;
                for(int i=0, j = pal.size()-1; i < pal.size()/2; i++, j--){
                if(pal[i] != pal[j]){
                    eh = false;
                    break;
                }
                }
                if(eh){
                    if(dig1*dig2 > maior) maior = dig1*dig2;
                }
            }
        
        }
        cout << maior << endl;
}