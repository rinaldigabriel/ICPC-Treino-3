#include<iostream>

using namespace std;


int main(){
    int bac, qnt = 0;

    cin >> bac;

    while(bac > 0){ 
        if(bac & 1){ // verifica se o num e impar;
            qnt+=1;
        }
        bac >>= 1; // divide por 2;
    }

    cout << qnt;    // retorna quantas versoes do num dividido por 2 sao impares;

    return 0;

}