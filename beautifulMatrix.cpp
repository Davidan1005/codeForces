#include <bits/stdc++.h>

using namespace std;

int main () {
    vector<int> matrix = {};
    int entry;
    int one_position;

    for (int i=0; i<25; ++i) {
        cin>> entry;
        matrix.push_back(entry);
        if (entry == 1) {
            one_position = i +1;
        }
    }

    int row;
    int column;


    if (one_position%5 >0) {
        column = one_position%5;
    }
    else {
        column = 5;
    }
    
    row = ((one_position-1)/5) +1;

    int minimum_moves = abs(3-column) + abs(3-row);

    cout<<minimum_moves;

}