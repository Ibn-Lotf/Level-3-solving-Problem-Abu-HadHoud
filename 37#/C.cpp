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



int main()
{
    vector<string> Words; 
    string text = InputText("Please enter a name?\n");

    Words = VeWordInTxT(text," ");

    cout << "Numbers Word: " << Words.size() << endl;
    for (string &Word : Words)
    {
        cout << Word << endl;
    }
    return 0;
}