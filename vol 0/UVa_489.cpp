// UVa 489 - Hangman Judge
// Diego Uribe

#include <iostream>
#include <string>

using namespace std;

int main() {
    int t;
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    while (cin >> t && t != -1) {
        string str1, str2;
        cin >> str1 >> str2;

        bool isSeen[26] = {false};
        int counter = 0;
        
        for(char c : str1){
            if(!isSeen[c - 'a']){
                counter++;
                isSeen[c - 'a'] = true;
            }
        }

        int mistakes = 0;
        bool win = false;
        bool lose = false;
        bool isUsed[26] = {false};

        for(char c : str2){
            int idx = c - 'a';
            if(isUsed[idx]) continue;
            isUsed[idx] = true;

            if(isSeen[idx]) {
                counter--;
            } else {
                mistakes++;
            }

            if (mistakes == 7) {
                lose = true;
                break;
            }
            if (counter == 0) {
                win = true;
                break;
            }
        }

        cout << "Round " << t << "\n";
        if (win) 
            cout << "You win.\n";
        else if (lose) 
            cout << "You lose.\n";
        else 
            cout << "You chickened out.\n";
    }
    return 0;
}