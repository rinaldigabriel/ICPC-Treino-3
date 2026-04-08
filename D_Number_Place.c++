#include<iostream>


using namespace std;

bool check(int m[9][9], int lin, int col, int num){

    for(int i = 0; i < 9; i++){
        if(i != lin && m[i][col] == num){
            return false;
        }
    }

    for(int j = 0; j < 9; j++){
        if(j != col && m[lin][j] == num){
            return false;
        }
    }


    int startlin = (lin / 3) * 3;
    int startcol = (col / 3) * 3;

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){

            int x = startlin + i;
            int y = startcol + j;

            if((x != lin || y != col) && m[x][y] == num){
                return false;
            }
        }
    }

    return true;
}

int main(){

    int m[9][9];

    for(int i = 0; i < 9; i++){
        for(int j = 0; j < 9; j++){
            cin >> m[i][j];
        }
    }

    for(int i = 0; i < 9; i++){
        for(int j = 0; j < 9; j++){
            bool c = check(m, i, j, m[i][j]);
            
            if(!c){
                cout << "No";
                return 0;
            }
        }
    }

    cout << "Yes";

    return 0;
}