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

string reversVectorInString(string Text,string Before,string After)
{
    short pos = Text.find(Before);

    while (pos != string::npos)
    {
        Text.replace(pos,Text.length(),After);
        pos = Text.find(Before);
    }

    return Text;
}

int main()
{
    string text = InputText("Please enter a name?\n");


    text = reversVectorInString(text,"Ali","Aboud");

    cout << text << endl;
    return 0;
}