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

short NumWordInTxT(string txt)
{
    string Word = "";
    short NumSpaceStop = 0;
    short counter = 0;
    while ((NumSpaceStop = txt.find(" ")) != string::npos)
    {
        Word = txt.substr(0,NumSpaceStop);

        if (!Word.empty()) counter++;

        txt.erase(0,NumSpaceStop + 1);
    }

    if (!txt.empty()) counter++;

    return counter;
}


int main()
{
    string text = InputText("Please enter a name?\n");

    cout << "Word Number: " << NumWordInTxT(text);
    return 0;
}