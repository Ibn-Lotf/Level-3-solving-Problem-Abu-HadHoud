#include <iostream>
#include <string>
#include <vector>
using namespace std;


struct stDataUser
{
    string Account;
    string PineCode;
    string Name;
    string Phone;
    float AcountBalance = 0.000f;
};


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


void FillDataUser(stDataUser &datauser,vector<string> CMS)
{
    datauser.Account = CMS[0];
    datauser.PineCode = CMS[1];
    datauser.Name = CMS[2];
    datauser.Phone = CMS[3];
    datauser.AcountBalance = stof(CMS[4]);
    //!-------------------------------------------
}

void PrintDataUser(stDataUser &datauser)
{
    cout << "Acount: " << datauser.Account << endl;
    cout << "PineCode: " << datauser.PineCode << endl;
    cout << "Name: " << datauser.Name << endl;
    cout << "Phone: " << datauser.Phone << endl;
    cout << "AcountBalance: " << datauser.AcountBalance << endl;
}

int main()
{
    vector<string> CMS = VeWordInTxT(InputText("#//#: "),"#//#");
    stDataUser DataUser;

    FillDataUser(DataUser,CMS);
    PrintDataUser(DataUser);
    return 0;
}
