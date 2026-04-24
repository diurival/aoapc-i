// UVa 489 - The Collatz Sequence
// Diego Uribe

#include <iostream>
using namespace std;

int main()
{
    long long a, l;
    int index = 1;
    while(cin >> a >> l && (a != -1 && l != -1))
    {
        int counter = 1;
        long long temp = a;
        while(a != 1)
        {
            if(!(a & 1)){
                a /= 2;
            }
            else{
                a = 3 * a + 1;
            }
            if(a > l) break;
            counter++;
        }

        cout << "Case " << index << ": A = " << temp << ", limit = " << l 
        << ", number of terms = " << counter << "\n";

        index++;
    }

    return 0;
}