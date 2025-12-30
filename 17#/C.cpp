#include <iostream>
#include <iomanip>
using namespace std;



void PrintAreaCR(short Area[3][3],short column,short rwo)
{
    for (short i = 0;i < column;i++)
    {
        for (short j = 0;j < rwo;j++)
        {
            //printf(" %0*d ", 2, Area[i][j]);
            cout << setw(5) <<Area[i][j] << "   ";
        }
        cout << "\n";
    }
}


int InputNum(string Hl)
{
    int Num = 0;

    cout << Hl;
    cin >> Num;

    return Num;
}


bool CheckNumberToArea(short arr[3][3],short Col,short Row,int Number)
{
    for (short i = 0;i < Col;i++)
    {
        for (short j = 0;j < Row;j++)
        {
            if (arr[i][j] == Number) return true;
        }
    }
    return false;
}
int main()
{
    short arr[3][3] = {{3,0,77},{4,55,3},{88,2,4}};

    cout << "Area Matrix :-) \n";
    PrintAreaCR(arr,3,3);

    int NumUser = InputNum("Please Enter a Number Check in Area: ");
    cout << (CheckNumberToArea(arr,3,3,NumUser) ? "Yes, " : "No, ") << NumUser;
    return 0;
}
