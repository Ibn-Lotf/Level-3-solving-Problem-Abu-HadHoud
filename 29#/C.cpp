#include <iostream>
#include <string>
using namespace std;

enum enLettersToCont {All = 1,Small = 2,Ball = 3};


string InputText(string Hideline)
{
    string Text = "";
    do
    {
        cout << Hideline;
    } while (!getline(cin,Text));
    return Text;
}


short NumLetText(string txt,enLettersToCont LettersToCont)
{
    short NumLen = 0;

    int TextLength = txt.length();
    for (short i = 0;i < TextLength;i++)
    {
        if (txt[i] != ' ')
        {
        switch (LettersToCont)
        {
        case enLettersToCont::All:
            NumLen++;
            break;
        case enLettersToCont::Small:
            if (islower(txt[i])) NumLen++;
            break;
        case enLettersToCont::Ball:
            if (isupper(txt[i])) NumLen++;
            break;
        }
        }
    }
    return NumLen;
}


void PrintTxtJoker(string txt)
{
    cout << "Len: " << txt.length() << endl;
    cout << "Number Upper: " << NumLetText(txt,enLettersToCont::Ball) << endl;
    cout << "Number Lower: " << NumLetText(txt,enLettersToCont::Small) << endl;
}

int main()
{
    string txt = InputText("Please enter Name a: ");

    PrintTxtJoker(txt);
    return 0;
}