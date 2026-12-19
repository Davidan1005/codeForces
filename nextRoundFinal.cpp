#include <bits/stdc++.h>

using namespace std;

int main() {
    int n,k;
    int score=0;
    int passed =0;
    int passmark = 0;

    cin>>n>>k;

    for (int i=0; i<k; ++i) {
        cin>>score;
        if (score > 0) {
            ++passed;
        }
    }
    passmark = score;


    for (int j=0; j<(n-k); ++j) {
        cin>>score;
        if (score >= passmark && score >0) {
            ++passed;
        }
        else {
            break;
        }
    }

    cout<<passed;

    
}