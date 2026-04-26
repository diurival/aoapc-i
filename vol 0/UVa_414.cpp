// UVa 414 - Machined Surface
// Diego Uribe

#include <iostream>
#include <string>
#include <climits>
#include <vector>
using namespace std;

int main()
{
    int n;
    string str;

    while(cin >> n && n != 0){

        cin.ignore();
        int res = 0, min_val = INT_MAX;
        vector<int> spaces;

        for(int i = 0; i < n; ++i){   
            int counter = 0;
            getline(cin, str);
            for(int i = 0; i < 25; ++i){
                if(str[i] == ' ')
                    counter++;
            }
            spaces.push_back(counter);
            if(counter < min_val){
                min_val = counter;
            }
        }

        for(int i : spaces){
            res += (i - min_val);
        }

        cout << res << "\n";
    }
    return 0;
}