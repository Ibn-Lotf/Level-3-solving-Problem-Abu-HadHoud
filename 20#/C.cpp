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

bool CheckProgramArea(short arr[3][3],short Col,short Row)
{
    for (short i = 0;i < Row;i++)
    {
        for (short j = 0;j < Col / 2;j++)
            if (arr[i][j] != arr[i][Col - 1 - j]) return false;
    }
    return true;
}


int main()
{
    short arr[3][3] = {{3,44,6},{55,43,32},{66,323,9}};
    //short arr[3][3] = {{3,44,3},{2,43,2},{6,6,6}};

    cout << "Area one\n";
    PrintAreaCR(arr,3,3);

    cout << "\n" << (CheckProgramArea(arr,3,3) ? "Yes," : "No,");
    return 0;
}