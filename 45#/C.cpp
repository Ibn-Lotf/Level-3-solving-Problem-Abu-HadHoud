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


string Join(vector<string> Words,string Diem)
{
    string Text = "";

    for (string &Word : Words)
    {
        Text += Word + Diem;
    }

    return Text.substr(0,Text.length() - Diem.length());
}

void FillDataUser(stDataUser &datauser)
{
    datauser.Account = InputText("Enter Acount Number: ");
    datauser.PineCode = InputText("Enter PineCode: ");
    datauser.Name = InputText("Enter Name: ");
    datauser.Phone = InputText("Enter Phone: ");
    datauser.AcountBalance = stof(InputText("Enter AcountBalance: "));
    //!-------------------------------------------
}

void FillVData(stDataUser &datauser,vector<string> &vData)
{
    vData.push_back(datauser.Account);
    vData.push_back(datauser.PineCode);
    vData.push_back(datauser.Name);
    vData.push_back(datauser.Phone);
    vData.push_back(to_string(datauser.AcountBalance));
    //?--------------------------------------------
}

int main()
{
    vector<string> vData;
    stDataUser DataUser;

    FillDataUser(DataUser);
    FillVData(DataUser,vData);

    cout << endl << Join(vData,"#//#");
    return 0;
}