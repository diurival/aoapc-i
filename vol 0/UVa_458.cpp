// UVa 458 The Decoder
// Diego Uribe

#include <iostream>
using namespace std;

int main()
{
    string str;
    while(cin >> str)
    {   
        for(int i = 0; i < str.length(); i++)
            str[i] -= 7;
        cout << str << "\n";
    }

    return 0;
}
