#include <iostream>
#include <string>
using namespace std;

char CharTo(char Test)
{
    return (islower(Test) ? toupper(Test) : tolower(Test));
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

string StringTo(string txt)
{
    int TextLength = txt.length();
    for (short i = 0;i < TextLength;i++)
    {
        if (txt[i] != ' ')
            txt[i] = CharTo(txt[i]);
    }
    return txt;
}


int main()
{
    string txt = InputText("Please enter a name?\n");

    txt = StringTo(txt);

    cout << "Name: " << txt;
    return 0;
}