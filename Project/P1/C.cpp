#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <limits>
#include <iomanip>
#include <cstdlib>
using namespace std;

enum enToolesApp { Show = 1, Add = 2, Delete = 3, Update = 4, Find = 5, Exit = 6 };
string const Diem = "#//#";
string const FileName = "DATA_USER.txt";

struct stUserData
{
	string Acount = "";
	string PinCode = "";
	string Name = "";
	string Phone = "";
	double  AcountBalance = 0.000f;
};

void App(vector<stUserData>& AllUserData);

bool SearchCilent(vector<stUserData>& AllDataUser, string Acount, int& POS);

bool SearchCilent(vector<stUserData>& AllDataUser, string Acount);

string InputText(string Hideline, bool SpaceCheck = true)
{
	string text = "";
	if (SpaceCheck)
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	cout << Hideline;
	getline(cin, text);
	return text;
}

string InputTextCheck(string req, string reb)
{
	if (req == "\n" || req.empty())
		return reb;
	return req;
}

int InputNum(string Hideline)
{
	int Num = 0;
	cout << Hideline;
	cin >> Num;
	return Num;
}

int InputNumBorder(string Hideline, short Form, short To)
{
	short Num = 0;
	do
	{
		Num = InputNum(Hideline);
		if (!(Num < Form || Num > To))
			return Num;
		cout << ":-( Form " << Form << " To " << To << endl;
	} while (true);
	return 0;
}


// Data ------=------

// reb
vector<string> TxT_To_VeSTR(string TxT)
{
	vector<string> VeUserData;
	string Word = "";
	short postion = 0;

	while ((postion = TxT.find(Diem)) != string::npos)
	{
		Word = TxT.substr(0, postion);
		VeUserData.push_back(Word);
		TxT.erase(0, postion + Diem.length());
	}
	if (!TxT.empty()) VeUserData.push_back(TxT);

	return VeUserData;
}

stUserData VeSTR_To_UserData(vector<string> VeUserData)
{
	stUserData UserData;
	UserData.Acount = VeUserData[0];
	UserData.PinCode = VeUserData[1];
	UserData.Name = VeUserData[2];
	UserData.Phone = VeUserData[3];
	UserData.AcountBalance = stof(VeUserData[4]);
	return UserData;
}

vector<stUserData> DataFileToAllUserData()
{
	string TxT = "";
	vector<string> VeDataUser;
	vector<stUserData> AllUserData;
	fstream DataFile;

	DataFile.open(FileName, ios::in);

	if (DataFile.is_open())
	{
		while (getline(DataFile, TxT))
		{
			VeDataUser = TxT_To_VeSTR(TxT);
			if (VeDataUser.size() >= 5)
			{
				AllUserData.push_back(VeSTR_To_UserData(VeDataUser));
			}
			VeDataUser.clear();
		}
		DataFile.close();
	}

	return AllUserData;
}

// req
string UserDataToTxT(stUserData UserData)
{
	string TxT = "";
	TxT += UserData.Acount + Diem;
	TxT += UserData.PinCode + Diem;
	TxT += UserData.Name + Diem;
	TxT += UserData.Phone + Diem;
	TxT += to_string(UserData.AcountBalance);
	return TxT;
}

void FileDataLoad(vector<stUserData>& AllUserData)
{
	fstream FileData;
	string TxT = "";

	FileData.open(FileName, ios::out);

	if (FileData.is_open())
	{
		for (stUserData UserData : AllUserData)
		{
			TxT = UserDataToTxT(UserData);
			FileData << TxT << endl;
		}
		FileData.close();
	}
}

// -- Subscribes
void PrintUserData(vector<stUserData>& AllUserData, int POS)
{
	stUserData UserData = AllUserData[POS];
	cout << "================================" << endl;
	cout << "Acount: " << UserData.Acount << '\n';
	cout << "PinCode: " << UserData.PinCode << '\n';
	cout << "Name: " << UserData.Name << '\n';
	cout << "Phone: " << UserData.Phone << '\n';
	cout << "AcountBalance: " << UserData.AcountBalance << '\n';
	cout << "================================" << endl;
}

void PrintUserData(stUserData& UserData)
{
	cout << "================================" << endl;
	cout << "Acount: " << UserData.Acount << '\n';
	cout << "PinCode: " << UserData.PinCode << '\n';
	cout << "Name: " << UserData.Name << '\n';
	cout << "Phone: " << UserData.Phone << '\n';
	cout << "AcountBalance: " << UserData.AcountBalance << '\n';
	cout << "================================" << endl;
}

bool YesOrNo()
{
	char Y;
	cout << "\nYes Or No: ";
	cin >> Y;
	return tolower(Y) == 'y';
}

// -- Show

void PrintHeaderTable()
{
	cout << "--------------------------------------------------------------------------\n";
	cout << setw(10) << left << "Acount" << "|";
	cout << setw(10) << left << "PineCode" << "|";
	cout << setw(20) << left << "Name" << "|";
	cout << setw(10) << left << "Phone" << "|";
	cout << setw(15) << left << "AcountBalance" << "    |";
	cout << "\n--------------------------------------------------------------------------\n";
}

void PrintToolseTable(vector<stUserData>& AllDataUser)
{
	for (short i = 0; i < AllDataUser.size(); i++)
	{
		stUserData UserData = AllDataUser[i];
		cout << setw(10) << left << UserData.Acount << "|";
		cout << setw(10) << left << UserData.PinCode << "|";
		cout << setw(20) << left << UserData.Name << "|";
		cout << setw(10) << left << UserData.Phone << "|";
		cout << setw(15) << left << UserData.AcountBalance << "    |";
		cout << endl;
	}
}

void ShowClinetList(vector<stUserData>& AllDataUser)
{
	PrintHeaderTable();
	PrintToolseTable(AllDataUser);
	system("pause");
	App(AllDataUser);
}

// -- Add
stUserData FillUserData(vector<stUserData>& AllDataUser)
{
	stUserData UserData;

	UserData.Acount = InputText("Acount: ");
	if (SearchCilent(AllDataUser, UserData.Acount))
	{
		cout << "\nNo ,:-=\n";
		system("pause");
		App(AllDataUser);
	}
	UserData.PinCode = InputText("PinCoed: ", 0);
	UserData.Name = InputText("Name: ", 0);
	UserData.Phone = InputText("Phone: ", 0);
	UserData.AcountBalance = stof(InputText("AcountBalance: ", 0));
	return UserData;
}

void AddClient(vector<stUserData>& AllDataUser)
{
	AllDataUser.push_back(FillUserData(AllDataUser));
	FileDataLoad(AllDataUser);
	cout << "\nYes ,:-)\n";
	system("pause");
	App(AllDataUser);
}

// -- Delete

void DeleteCilent(vector<stUserData>& AllDataUser)
{
	int POS = 0;
	string Acount = "";
	Acount = InputText("How Delelt Acount: ");
	if (SearchCilent(AllDataUser, Acount, POS))
	{
		PrintUserData(AllDataUser, POS);
		if (YesOrNo())
		{
			AllDataUser.erase(AllDataUser.begin() + POS);
			FileDataLoad(AllDataUser);
			cout << "\nYes ,:-)\n";
		}
	}
	else
		cout << "\nNo ,:-=\n";

	system("pause");
	App(AllDataUser);
}

// -- Update
void UpdateCilent(vector<stUserData>& AllDataUser)
{
	string Acount = "";
	int POS = 0;

	Acount = InputText("Update Acount: ");

	if (SearchCilent(AllDataUser, Acount, POS))
	{
		PrintUserData(AllDataUser, POS);
		if (YesOrNo())
		{
			string inputTxt = "";
			AllDataUser[POS].PinCode = InputTextCheck(InputText("PinCoed: "), AllDataUser[POS].PinCode);
			AllDataUser[POS].Name = InputTextCheck(InputText("Name: ", 0), AllDataUser[POS].Name);
			AllDataUser[POS].Phone = InputTextCheck(InputText("Phone: ", 0), AllDataUser[POS].Phone);
			AllDataUser[POS].AcountBalance = stof(InputTextCheck(InputText("AcountBalance: ", 0), to_string(AllDataUser[POS].AcountBalance)));
		}
		FileDataLoad(AllDataUser);
	}
	else
		cout << "\nNo, :-=\n";


	system("pause");
	App(AllDataUser);
}

// -- Shearch

bool SearchCilent(vector<stUserData>& AllDataUser, string Acount, int& POS)
{
	for (short i = 0; i < AllDataUser.size(); i++)
	{
		if (AllDataUser[i].Acount == Acount)
		{
			POS = i;
			return true;
		}
	}
	return false;
}

bool SearchCilent(vector<stUserData>& AllDataUser, string Acount)
{
	for (short i = 0; i < AllDataUser.size(); i++)
	{
		if (AllDataUser[i].Acount == Acount)
		{
			return true;
		}
	}
	return false;
}

void SearchCilent(vector<stUserData>& AllDataUser)
{
	string Acount = InputText("Search Acount: ");
	int POS = 0;
	if (SearchCilent(AllDataUser, Acount, POS))
	{
		cout << "\nYes, True Find :-)\n";
		PrintUserData(AllDataUser, POS);
	}
	else
	{
		cout << "\nNo, False Find :-(";
	}

	system("pause");
	App(AllDataUser);
}

// Start
void PrintAppStarted()
{
	cout << "============================================\n";
	cout << "             Main Menue Screen                   \n";
	cout << "============================================\n";
	cout << "             [1] Show Client List.\n";
	cout << "             [2] Add New Client.\n";
	cout << "             [3] Delete Client.\n";
	cout << "             [4] Update Client Info.\n";
	cout << "             [5] Find Client.\n";
	cout << "             [6] Exit.\n";
	cout << "============================================\n";
}

enToolesApp AppStarted()
{
	short NumUser = 0;
	PrintAppStarted();

	NumUser = InputNumBorder("Num: ", 1, 6);

	return enToolesApp(NumUser);
}

void App(vector<stUserData> &AllUserData)
{
	system("cls");

	switch (AppStarted())
	{
	case enToolesApp::Show:
		system("cls");
		ShowClinetList(AllUserData);
		break;
	case enToolesApp::Add:
		system("cls");
		AddClient(AllUserData);
		break;
	case enToolesApp::Delete:
		system("cls");
		DeleteCilent(AllUserData);
		break;
	case enToolesApp::Update:
		system("cls");
		UpdateCilent(AllUserData);
		break;
	case enToolesApp::Find:
		system("cls");
		SearchCilent(AllUserData);
		break;
	case enToolesApp::Exit:
		system("cls");
		return;
		break;
	}

}

int main()
{
	vector<stUserData> AllUserData;
	AllUserData = DataFileToAllUserData();
	App(AllUserData);
	return 0;
}