#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n, k;

    cin >> n;
    cin >> k;

    int score;
    int qualifiedCount = 0;
    int passMark;

    for (int i = 0; i < k; ++i)
    {
        cin >> score;
        if (score > 0)
        {
            ++qualifiedCount;
        }t
        else {
            break;
        }
    }

    passMark = score;

    for (int j = 0; j < (n - k); ++j)
    {

        cin >> score;
        if (passMark == score)
        {
            ++qualifiedCount;
        }
        else
        {
            break;
        }
    }

    cout << qualifiedCount;
}
