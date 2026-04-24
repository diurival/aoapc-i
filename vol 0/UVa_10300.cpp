// UVa 10300 - Ecological Premium
// Diego Uribe

#include <iostream>
using namespace std;

int main()
{
    int tt;
    cin >> tt;
    while(tt--)
    {
        long long  a, b, c, sum = 0, t;
        cin >> t;
        while(t--)
        {
            cin >> a >> b >> c;
            sum += a * c;
        }
        cout << sum << "\n";
        sum = 0;
    }
    return 0;
}