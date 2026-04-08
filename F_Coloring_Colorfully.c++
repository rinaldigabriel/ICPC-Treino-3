#include<iostream>

using namespace std;

int main(){
    string s;
    unsigned int cont = 0;

    cin >> s;

    for(int i = 0; i < s.size() - 1; i++ ){

        if(s[i] == s[i+1]){
            s[i+1] ^= 1; //para a^=b e o mesmo que a = a ^ b ou seja 0 ^ 1 = 1 e 1 ^ 1 = 0 -> tendo o 0 com true  o 1 com false;
            cont+=1;
        }
        //cout << n << " ";
    }
    cout << cont;
}