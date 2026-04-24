// UVa - Kindergarten Counting Game
// Diego Uribe

#include <iostream>
#include <vector>
#include <string>
#include <cctype>
using namespace std;

int main()
{
    string str;
    while(getline(cin, str))
    {
        unsigned short int counter = 0;
        bool isWord = false;

        for(int i = 0; i < str.size(); ++i)
        {
            if(isalpha(str[i]))
            {
                if(!isWord)
                {
                    counter++;
                    isWord = true;
                }
            }
            else
                isWord = false;
        }
        cout << counter << "\n";
    }

    return 0;
}