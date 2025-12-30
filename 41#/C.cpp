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

vector<string> VeWordInTxT(string txt,string Diem)
{
    string Word = "";
    short NumSpaceStop = 0;
    vector<string> Ve;
    while ((NumSpaceStop = txt.find(Diem)) != string::npos)
    {
        Word = txt.substr(0,NumSpaceStop);

        if (!Word.empty()) Ve.push_back(Word);

        txt.erase(0,NumSpaceStop + Diem.length());
    }

    if (!txt.empty()) Ve.push_back(txt);

    return Ve;
}

string reversVectorInString(vector<string> Words)
{
    string text = "";

    for (short i = Words.size();i > 0;i--)
    {
        text += Words.at(i-1) + ' ';
    }

    return text.substr(0,text.length() - 1);
}

int main()
{
    string text = InputText("Please enter a name?\n");

    vector<string> Words = VeWordInTxT(text," ");

    text = reversVectorInString(Words);

    cout << text << endl;
    return 0;
}