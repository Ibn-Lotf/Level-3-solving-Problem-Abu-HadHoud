#include <iostream>
#include <string>
using namespace std;

string InputText(string Hideline)
{
    string Text = "";
    do
    {
        cout << Hideline;
    } while (!getline(cin,Text));
    return Text;
}

void PrintLettersStart(string txt)
{
    int TextLength = txt.length();
    bool isSpace = true;
    for (short i = 0;i < TextLength;i++)
    {
        if (txt[i] != ' ' && isSpace)
            txt[i] = toupper(txt[i]);
        isSpace = (txt[i] == ' ' ? true : false);
    }
    cout << txt;
}

int main()
{
    PrintLettersStart(InputText("Please a Text:.\n"));
    return 0;
}