// UVa 448 - Triangle Wave
// Diego Uribe

#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    
    for(int cases = 0; cases < n; ++cases){
        int t, f;
        cin >> t >> f;
        for(int i = 0; i < f; ++i){
            for(int j = 1; j <= t; ++j){
                for(int k = 0; k < j; ++k)
                    cout << j;
                cout << "\n";
            }

            for(int j = t - 1; j >= 1; --j){
                for(int k = 0; k < j; ++k)
                    cout << j;
                cout << "\n";
            }
            if (cases != n - 1 || i != f - 1)
                cout << "\n";
        }
    }
    return 0;
}
