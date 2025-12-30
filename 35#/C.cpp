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



void PrintWordEnter(string txt)
{
    string Space = " ";
    short pos = 0;
    string Word = "";

    while ((pos = txt.find(Space)) != std::string::npos)
    {
        Word = txt.substr(0,pos);
        if (Word != "") cout << Word << endl;

        txt.erase(0,pos + Space.length());
    }

    if (txt != "") cout << txt;
}

int main()
{
    string text = InputText("Please enter a name?\n");

    PrintWordEnter(text);
    return 0;
}