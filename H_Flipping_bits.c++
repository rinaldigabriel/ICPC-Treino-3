#include<iostream>

using namespace std;


int main(){

    int casos;

    cin >> casos;

    for(int i = 0; i < casos; i++){
        unsigned int n;

        cin >> n;

        cout << ~n << "\n";
    }
}