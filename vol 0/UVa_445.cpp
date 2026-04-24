// UVa 445 - Marvelous Mazes
// Diego Uribe

#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main()
{
    string str;

    while (getline(cin, str))
    {
        int size = 0;
        for (int i = 0; i < str.size(); i++)
        {
            if (isdigit(str[i]))
                size += (str[i] - '0');
            else
            {
                if (str[i] == '!')
                    cout << "\n";
                else
                {
                    for (int j = 0; j < size; ++j)
                    {
                        if (str[i] == 'b')
                            cout << " ";
                        else
                            cout << str[i];
                    }
                }
                size = 0;
            }
        }
        cout << "\n";
    }
    return 0;
}