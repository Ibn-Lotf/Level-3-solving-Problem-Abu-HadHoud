#include <iostream>
#include <string>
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


int RepeatVowelInText(string txt)
{
    int TextLength = txt.length();
    int counter = 0;
    for (short i = 0;i < TextLength;i++)
    {
        if (IsVowel(txt[i]))
            counter++;
    }
    return counter;
}

int main()
{
    string text = InputText("Please enter a text:.\n");

    cout << "The Vowel is Repeated: " << RepeatVowelInText(text);
    return 0;
}