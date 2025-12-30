#include <iostream>
#include <string>
#include <vector>
using namespace std;

string Join(vector<string> Words,string Diem)
{
    string Text = "";

    for (string &Word : Words)
    {
        Text += Word + Diem;
    }

    return Text.substr(0,Text.length() - Diem.length());
}


int main()
{
    vector<string> Names = {"Mhmd","Ali","Mose"};

    cout << "Names:." << endl;
    string Text = Join(Names,"&-&");

    cout << Text;
    return 0;
}
