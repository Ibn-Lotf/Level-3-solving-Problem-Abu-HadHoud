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


char InputChar(string Hideline)
{
    char S;

    cout << Hideline;
    cin >> S;

    return S;
}


short RepeatCharInStr(string txt,char T)
{
    int TextLength = txt.length();
    short counter = 0;
    for (short i = 0;i < TextLength;i++)
    {
        if (txt[i] == T)
            counter++;
    }
    return counter;
}


int main()
{

    string txt = InputText("Enter the Name?\n");
    char T = InputChar("Please Letters: \n");

    cout << "The Letter '" << T << "' is repeated: " << RepeatCharInStr(txt,T);
    return 0;
}