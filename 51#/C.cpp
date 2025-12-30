#include <iostream>
#include <vector>
#include <iomanip>
#include <string>
#include <fstream>
using namespace std;
string const DiemFile = "#//#";
string const FileName = "../../Data/DATA_USER.txt";



string InputString(string Hl)
{
    string txt = "";

    cout << Hl;
    cin >> txt;

    return txt;
}

struct stDataUser
{
    string Account;
    string PineCode;
    string Name;
    string Phone;
    float AcountBalance = 0.000f;
};

string JoinST(stDataUser& DataUser, string Diem)
{
    string Text = "";
    Text += DataUser.Account + Diem;
    Text += DataUser.PineCode + Diem;
    Text += DataUser.Name + Diem;
    Text += DataUser.Phone + Diem;
    Text += to_string(DataUser.AcountBalance);
    return Text;
}

vector<string> TxTtoVe(string txt, string Diem)
{
    short postionDiem = 0;
    string Word = "";
    vector<string> Words;

    while ((postionDiem = txt.find(Diem)) != string::npos)
    {
        Word = txt.substr(0, postionDiem);

        if (!Word.empty()) Words.push_back(Word);

        txt.erase(0, postionDiem + Diem.length());
    }

    if (!txt.empty()) Words.push_back(txt);

    return Words;
}

stDataUser VetoDataUser(vector<string> Data)
{
    stDataUser DataUser;

    DataUser.Account = Data[0];
    DataUser.PineCode = Data[1];
    DataUser.Name = Data[2];
    DataUser.Phone = Data[3];
    DataUser.AcountBalance = stof(Data[4]);
    return DataUser;
}

vector<stDataUser> DataUsertoVeInFile(string FileName)
{
    fstream FileData;
    string TxT = "";
    vector<string> vData;
    vector<stDataUser> vDataUser;

    FileData.open(FileName, ios::in);

    if (FileData.is_open())
    {
        while (getline(FileData, TxT))
        {
            vData = TxTtoVe(TxT, DiemFile);
            if (vData.size() >= 5)
            {
            vDataUser.push_back(VetoDataUser(vData));
            }
            vData.clear();
        }
        FileData.close();
    }

    return vDataUser;
}

void PrintTxTInScreen()
{
    cout << "--------------------------------------------------------------------------\n";
    cout << "|" << setw(10) << left << "Acount" << "|";
    cout << "|" << setw(10) << left << "PineCode" << "|";
    cout << "|" << setw(20) << left << "Name" << "|";
    cout << "|" << setw(10) << left << "Phone" << "|";
    cout << "|" << setw(15) << left << "AcountBalance" << "    |";
    cout << "\n--------------------------------------------------------------------------\n";
}

void PrintDataUsers(vector<stDataUser>& vDataUser, int POS)
{
    stDataUser DataUser = vDataUser[POS];
    cout << "|" << setw(10) << left << DataUser.Account << "|";
    cout << "|" << setw(10) << left << DataUser.PineCode << "|";
    cout << "|" << setw(20) << left << DataUser.Name << "|";
    cout << "|" << setw(10) << left << DataUser.Phone << "|";
    cout << "|" << setw(15) << left << DataUser.AcountBalance << "    |";
}

bool SearchAcount(vector<stDataUser>& vDataUsers, string AU, int& POS)
{
    for (short i = 0; i < vDataUsers.size(); i++)
    {
        if (vDataUsers[i].Account == AU)
        {
            POS = i;
            return true;
        }
    }
    return false;
}

void LoadData(vector<stDataUser>& vDataUser)
{
    fstream MyFile;
    MyFile.open(FileName, ios::out);
    if (MyFile.is_open())
    {
        for (stDataUser DataUser : vDataUser)
        {
            string TxT = JoinST(DataUser, DiemFile);
            MyFile << TxT << endl;
        }
        MyFile.close();
    }
}

void UpdateUser(vector<stDataUser> &vDataUser,int POS)
{
    vDataUser[POS].PineCode = InputString("Enter PineCode: ");
    vDataUser[POS].Name = InputString("Enter Name: ");
    vDataUser[POS].Phone = InputString("Enter Phone: ");
    vDataUser[POS].AcountBalance = stof(InputString("Enter AcountBalance: "));
}

void App()
{
    vector<stDataUser> vDataUsers;
    int POS = 0;
    vDataUsers = DataUsertoVeInFile(FileName);
    string AcountUser = InputString("Acount User: ");



    if (SearchAcount(vDataUsers, AcountUser, POS))
    {
        PrintTxTInScreen();
        PrintDataUsers(vDataUsers, POS);

        char Y = ' ';
        cout << "\nUpdate : " << vDataUsers[POS].Account << ": Y or N: ";
        cin >> Y;
        if (tolower(Y) == 'y')
        {
            UpdateUser(vDataUsers,POS);
            LoadData(vDataUsers);
        }
    }
    else
        cout << "\nNo,(" << AcountUser << ')';

}

int main()
{
    App();
    return 0;
}