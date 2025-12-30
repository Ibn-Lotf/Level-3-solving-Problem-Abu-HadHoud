#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

bool IsVowel(char L)
{
    L = tolower(L);
    return (L == 'a') || (L == 'e') || (L == 'o') || (L == 'i') || (L == 'u');
}

string InputText(string Hideline)
{
    string Text = "";
    do
    {
        cout << Hideline;
    } while (!getline(cin,Text));
    return Text;
}

void PrintVowelInText(string txt)
{
    int TextLength = txt.length();

    cout << "\nVowel: ";
    for (short i = 0;i < TextLength;i++)
    {
        if (IsVowel(txt[i]))
            cout << setw(4) << txt[i];
    }
}

int main()
{
    string text = InputText("Please enter a Text:.\n");

    PrintVowelInText(text);
}