#include <iostream>
#include <string>
#include <vector>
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

string TrimLeft(string txt)
{
    short Len = txt.length();
    for (short i = 0;i < Len;i++)
    {
        if (txt[i] != ' ') return txt.substr(i,Len - i);
    }
    return "";
}

string TrimRight(string txt)
{
    short Len = txt.length();
    for (short i = Len;i > 0;i--)
    {
        if (txt[i] != ' ') return txt.substr(0,i + 1);
    }
    return "";
}

string Trim(string txt)
{
    txt = TrimLeft(txt);
    txt = TrimRight(txt);
    return txt;
}

int main()
{
    string Text = InputText("Please enter a Text:.\n");

    cout << "Trim Left: " << TrimLeft(Text) << endl;
    cout << "Trim Right: " << TrimRight(Text) << endl;
    cout << "Trim: " << Trim(Text);
    return 0;
}