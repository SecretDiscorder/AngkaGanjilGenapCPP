#include <iostream>
using namespace std;

int main() {
    int angka[] = {1,2,4,5,6};
    int N = 6;
    
    for(int i =1; i <= N; i++){
        bool ketemu = false;
        for(int a : angka){
            if (a == i){
                
                ketemu = true;
                break;
            }
        }
        
        if(ketemu == false){
            cout<<"Angka yang hilang: "<< i;
        }
    }
    
}
