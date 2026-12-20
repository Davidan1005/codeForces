#include <bits/stdc++.h>

using namespace std;


int main () {
    string name;
    size_t length;

    cin>>name;

    length = name.length();




    if (length%2 == 1) {
        cout << "IGNORE HIM!";
    }

    else {
        cout << "CHAT WITH HER";
    }
    return 0;
}