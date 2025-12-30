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

short SumNumToArea(short arr[3][3],int Num,short Col,short Row)
{
    short SumCheck = 0;
    for (short i = 0;i < Col;i++)
    {
        for (short j = 0;j < Row;j++)
        {
            if (arr[i][j] == Num)
                SumCheck++;
        }
    }
    return SumCheck;
}

int main()
{
    short arr[3][3] = {{2,0,0},{0,2,0},{0,0,2}};

    PrintAreaCR(arr,3,3);

    int Num = InputNum("\nHow Check a Number: ");

    cout << "\nSum " << Num <<" Check a Number = " << SumNumToArea(arr,Num,3,3);
    return 0;
}