// Laiba Tahir, Roll No. 45, Registration No. 2026-uam-5645
// Q4: Password rules, vowel counting and reversing text
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string reversedText(string word) {
    string answer = "";
    for (int i = int(word.length()) - 1; i >= 0; i--)
        answer += word[i];
    return answer;
}

int main() {
    string password;
    cout << "Choose a password: ";
    cin >> password;

    bool longEnough = password.length() >= 8;
    bool hasDigit = false, hasUpper = false, hasLower = false;
    for (char ch : password) {
        if (isdigit(ch)) hasDigit = true;
        if (isupper(ch)) hasUpper = true;
        if (islower(ch)) hasLower = true;
    }

    if (longEnough && hasDigit && hasUpper && hasLower) {
        cout << "Password accepted." << endl;
    } else {
        cout << "Password is weak because:" << endl;
        if (!longEnough) cout << " - it is shorter than 8 characters" << endl;
        if (!hasDigit) cout << " - it has no digit" << endl;
        if (!hasUpper) cout << " - it has no capital letter" << endl;
        if (!hasLower) cout << " - it has no small letter" << endl;
    }

    cin.ignore();
    string sentence;
    cout << "Write a sentence: ";
    getline(cin, sentence);

    int vowelCount = 0;
    for (char ch : sentence) {
        char small = tolower(ch);
        if (small == 'a' || small == 'e' || small == 'i' ||
            small == 'o' || small == 'u')
            vowelCount++;
    }
    cout << "Vowels in your sentence: " << vowelCount << endl;

    string word;
    cout << "Write one word to reverse: ";
    cin >> word;
    cout << word << " written backwards is " << reversedText(word) << endl;
    return 0;
}
