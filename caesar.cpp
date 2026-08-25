#include <iostream>
#include <string>
#include <cctype>
#include <cmath>

using namespace std;

int main() {
    string text;
    cout << "Text: ";
    getline(cin, text);

    int letters = 0;
    int words = 0;
    int sentences = 0;

    for (size_t i = 0; i < text.length(); i++) {
        char c = text[i];

        if (isalpha(c)) {
            letters++;
        }
        

        if (c == ' ') {
            words++;
        }

        
        if (c == '.' || c == '!' || c == '?') {
            sentences++;
        }
    }
    
    if (text.length() > 0) {
        words++;
    }

    double L = ((double)letters / words) * 100;
    double S = ((double)sentences / words) * 100;

    int index = round(0.0588 * L - 0.296 * S - 15.8);

    if (index >= 16) {
        cout << "Grade 16+" << endl;
    } else if (index < 1) {
        cout << "Before Grade 1" << endl;
    } else {
        cout << "Grade " << index << endl;
    }

    return 0;
}