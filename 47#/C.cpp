#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <limits>
using namespace std;
string const FileName = "../../Data/DATA_USER.txt";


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

void SaveFile(string Name,string TxT)
{
    fstream MyFile;
    MyFile.open(Name, ios::out | ios::app);

    if (MyFile.is_open())
    {
        MyFile << TxT << endl;
        MyFile.close();
    }
}

void App(vector<string> &vData,stDataUser &DataUser)
{
    char YN = ' ';
    do
    {
        vData.clear();
        string TxT = "";
        FillDataUser(DataUser);
        FillVData(DataUser,vData);

        TxT = Join(vData,"#//#");
        SaveFile(FileName,TxT);

        cout << "\n How a Repeat[y/n]: ";
        cin >> YN;
        cin.ignore(numeric_limits<streamsize>::max(),'\n');
        if (tolower(YN) != 'y')
            break;
        
        system("cls");
        
    } while (true);
    
}

int main()
{
    vector<string> vData;
    stDataUser DataUser;

    App(vData,DataUser);
    return 0;
}