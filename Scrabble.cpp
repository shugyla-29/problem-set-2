#include <iostream>
#include <string>
#include <cctype>

using namespace std;


int POINTS[] = {1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3, 1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10};

int compute_score(string word) {
    int score = 0;
    for (char c : word) {
        if (isalpha(c)) {
            
            score += POINTS[toupper(c) - 'A'];
        }
    }
    return score;
}

int main() {
    string word1, word2;
    cout << "Player 1: ";
    cin >> word1;
    cout << "Player 2: ";
    cin >> word2;

    int score1 = compute_score(word1);
    int score2 = compute_score(word2);

    if (score1 > score2) {
        cout << "Player 1 wins!" << endl;
    } else if (score2 > score1) {
        cout << "Player 2 wins!" << endl;
    } else {
        cout << "Tie!" << endl;
    }

    return 0;
}