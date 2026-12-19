#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    unsigned int votes;
    unsigned int vote;
    int problems = 0;
    cin >> n;

    while (n > 0)
    {
        votes = 0;
        for (unsigned int i = 0; i < 3; ++i)
        {
            cin >> vote;
            votes += vote;
        }
        if (votes >= 2)
        {
            ++problems;
        }
        --n;
    }
    cout << problems;
    return 0;
}