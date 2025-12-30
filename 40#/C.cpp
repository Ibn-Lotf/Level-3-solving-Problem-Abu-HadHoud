#include <iostream>
#include <string>
#include <vector>
using namespace std;

string Join(string Words[],short Len,string Diem)
{
    string Text = "";

    for (short i = 0;i < Len;i++)
    {
        Text += Words[i] + Diem;
    }

    return Text.substr(0,Text.length() - Diem.length());
}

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

    cout << "Names:. Vector" << endl;
    string Text = Join(Names,"&-&");

    cout << Text << endl;

    
    string NamesArr[] = {"Mhmd","Ali","Mose"};

    cout << "Names:. Area" << endl;
    Text = Join(NamesArr,3,"<^>");

    cout << Text;
    return 0;
}
