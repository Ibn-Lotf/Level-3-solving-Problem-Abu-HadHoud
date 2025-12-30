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

char CharTo(char Test)
{
    return (islower(Test) ? toupper(Test) : tolower(Test));
}

int main()
{
    char S = InputChar("Pleas enter a letter?\n");
    
    S = CharTo(S);
    cout << "The Letter" << endl;
    cout << S;
    return 0;
}