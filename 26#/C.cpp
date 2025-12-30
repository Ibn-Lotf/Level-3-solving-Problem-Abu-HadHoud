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

string textToUpper(string txt)
{
    int TextLength = txt.length();
    for (short i = 0;i < TextLength;i++)
    {
        if (txt[i] != ' ')
            txt[i] = toupper(txt[i]);
    }
    return txt;
}

string textToLower(string txt)
{
    int TextLength = txt.length();
    for (short i = 0;i < TextLength;i++)
    {
        if (txt[i] != ' ')
            txt[i] = tolower(txt[i]);
    }
    return txt;
}


int main()
{
    string txt = InputText("Please enter a name:\n");
    
    cout << "\nName: " << txt << endl;

    cout << "Name Upper: " << textToUpper(txt) << endl;
    cout << "Name Lower: " << textToLower(txt) << endl;
    return 0;
}