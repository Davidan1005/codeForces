#include <bits/stdc++.h>
using namespace std;

int main () {
    int m,n;
    cin>>m>>n;

    int cells = m*n;

    int remainder = (cells)%2;

    cout<<(cells-remainder)/2;

    
}