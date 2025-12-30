#include <iostream>
#include <string>
using namespace std;

char InputChar(string Hideline)
{
    char S;

    cout << Hideline;
    cin >> S;

    return S;
}

bool IsVowel(char L)
{
    L = tolower(L);
    return (L == 'a') || (L == 'e') || (L == 'o') || (L == 'i') || (L == 'u');
}

int main()
{
    char L = InputChar("Please enter a letter:.\n");

    cout << (IsVowel(L) ? "Yes, " : "No, ") << "'" << L << "'" << " Is vowel";
    return 0;
}