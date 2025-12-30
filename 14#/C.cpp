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

bool CheckAreaof1and0(short arr[3][3],short Col,short Row)
{
    short Num = arr[0][0];
    for (short i = 0;i < Col;i++)
    {
        for (short j = 0;j < Row;j++)
        {
            if (i == j && arr[i][j] != Num)
                return false;
            else if (i != j && arr[i][j] != 0)
                return false;
        }
    }
    return true;
}

int main()
{
    short arr[3][3] = {{2,0,0},{0,2,0},{0,0,2}};

    cout << "Area 1 0 : \n";
    PrintAreaCR(arr,3,3);

    cout << (CheckAreaof1and0(arr,3,3) ? "\nYes, 1 of 0" : "No, 1 of 0");
    return 0;
}