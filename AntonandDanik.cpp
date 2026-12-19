#include <bits/stdc++.h>
using namespace std;


int num;
string names;
int Danik = 0;
int Anton = 0;

int main() {

    cin>>num;
    cin>>names;

    for (int i = 0; i<num; i++){
        if (names[i] == 'D' ){
            Danik+=1;
        }

        else if (names[i] == 'A'){
            Anton+=1;
        }
    }

    if (Danik>Anton){
        cout<<"Danik";
    }
    else if (Anton> Danik){
        cout<<"Anton";
    }
    else if (Anton==Danik){
        cout<<"Friendship";
    }
    else{
        cout<<"Friendship";
    }
    return 0;
}
