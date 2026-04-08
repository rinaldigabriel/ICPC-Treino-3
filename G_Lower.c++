#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n;
    cin >> n;

    vector<int> v(n);
    for(int i = 0; i < n; i++){
        cin >> v[i];
    }

    int cont = 0, maior = 0;

    for(int i = 0; i < n - 1; i++){
        if(v[i] >= v[i + 1]){ // compara com o proximo numero;
            cont++;           // se for maior ele soma a sequencia;
            maior = max(maior, cont); //e depois ele define o maior comparando com o que ja existe e a sequencia atual;
        } else {    
            cont = 0;   // se nao for maior ele corta a sequencia;
        }
    }

    cout << maior;
}