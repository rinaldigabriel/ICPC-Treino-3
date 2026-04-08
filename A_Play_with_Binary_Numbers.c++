#include<iostream>
#include<algorithm>
#include<cmath>

using namespace std;

string bin(int i){
    string s;

    if(i == 0){
        return "0";
    }

    while(i > 0){

        if(i & 1){
            s += "1";
        }
        else{
            s += "0";
        }

        i >>= 1;
    }

    reverse(s.begin(), s.end());

    return s;

}

void check_a_and_b(string s, int* a, int* b){

    for(int i = 0; i <  s.size(); i++){
        if(s[i] == '1'){
            if(i & 1){
                *a+=1;
            }
            else{
                *b+=1;
            }
        }
    }
}

int main(){

    unsigned int t;

    cin >> t;

    int m, n, k;

    for(int i = 0; i < t; i++){
        unsigned int cont = 0;

        cin >> m >> n >> k;

        for(int i = m; i <= n; i++){
            string s = bin(i);
            //cout << s << "\n";

            int a = 0, b = 0;

            check_a_and_b(s, &a, &b);

            if(abs(a - b) == k){
                cont += 1;
            }
        
            //cout << a << " " << b << "\n"; 
            //cout << abs(a - b) << "\n";

        }

        cout << cont << "\n";
    }
}
//para cada teste imprima um inteiro R, onde R é o número de inteiros i entre M e N, tais que a diferenca absoluta de a(i) e b(i) seja igua a k.

