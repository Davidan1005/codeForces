#include <bits/stdc++.h>

// Notes:
// Learned about size t and their utility for sizes of stuff instead of int
// Learned thqat static cast is used for explicit type conversion

using namespace std;

int main () 
{
    string string1;
    string string2;

    cin >> string1 >> string2;
    
    size_t length = string1.length();

    for (size_t i=0; i<length; ++i) 
    {
        char c1 = string1[i];
        char c2 = string2[i];

        if (tolower(static_cast<unsigned char>(c1)) < std::tolower(static_cast<unsigned char>(c2))) 
        {
            cout<< -1;
            break;
        }

        else if (tolower(static_cast<unsigned char>(c1)) == std::tolower(static_cast<unsigned char>(c2))) {
            if (i == length-1) {
                cout<<0;
                break;
            }
            continue;
        }

        else 
        {
            cout<< 1;
            break;
        }

    }

    return 0;
}

