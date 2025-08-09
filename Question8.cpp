#include <iostream>
#include<string>
using namespace std;

bool isPalindrome(string);

int main()
{
    string word;

    cout << "please enter a word : ";
    getline(cin, word);

    bool result = isPalindrome(word);

    if (result) 
        cout << word << " is a palindrome " << endl;
    else {
        cout << word << " is not a palindrome " << endl;
    }

    return 0;
}

bool isPalindrome(string word) {

    for (int i = 1;i < word.length() / 2;++i) {
        if (word[i-1] != word[word.length() - i ]) {
            return false;
        }
    }
    return true;
}
