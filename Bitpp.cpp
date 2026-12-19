#include <bits/stdc++.h>

#define INCREMENT "+"

using namespace std;

// Notes:
// Inputs are number of operations and the operations

int main()
{
    int n;
    int x = 0;
    string operation;

    cin >> n;

    for (int i = 0; i < n; ++i)
    {
        cin >> operation;
        if (operation.find(INCREMENT) != std::string::npos)
        {
            ++x;
        }
        else
        {
            --x;
        }
    }
    cout << x;
}
