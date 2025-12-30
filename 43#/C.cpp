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
        Text.erase(pos,Before.length());
        Text.insert(pos,After);
        pos = Text.find(Before);
    }

    return Text;
}

string StringToLower(string test)
{
    for (char &T : test)
    {
        T = tolower(T);
    }
    return test;
}

string reversVectorInStringHow(string Text,string Before,string After)
{
    string Dome_Text = StringToLower(Text);
    short pos = Dome_Text.find(StringToLower(Before));

    while (pos != string::npos)
    {
        Text.erase(pos,Before.length());
        Text.insert(pos,After);
        Dome_Text.erase(pos,Before.length());
        Dome_Text.insert(pos,After);
        pos = Dome_Text.find(Before);
    }

    return Text;
}

int main()
{
    string text = InputText("Please enter a name?\n");


    text = reversVectorInString(text,"Ali","Aboud");
    text = reversVectorInStringHow(text,"yemen","USA");

    cout << text << endl;
    return 0;
}