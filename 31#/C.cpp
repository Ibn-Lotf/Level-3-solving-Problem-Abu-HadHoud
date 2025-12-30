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

char CharTo(char Test)
{
    return (islower(Test) ? toupper(Test) : tolower(Test));
}

char InputChar(string Hideline)
{
    char S;

    cout << Hideline;
    cin >> S;

    return S;
}


short RepeatCharInStr(string txt,char T,bool All = false)
{
    int TextLength = txt.length();
    short counter = 0;
    for (short i = 0;i < TextLength;i++)
    {
        if (txt[i] == T)
            counter++;
        else if(CharTo(T) == txt[i] && All)
            counter++;
    }
    return counter;
}




int main()
{

    string txt = InputText("Enter the Name?\n");
    char T = InputChar("Please Letters: \n");

    cout << "The Letter '" << T << "' is repeated: " << RepeatCharInStr(txt,T) << endl;
    cout << "The Letter '" << T << "' Or '" << CharTo(T) << "' is repeated: " << RepeatCharInStr(txt,T,true);
    return 0;
}