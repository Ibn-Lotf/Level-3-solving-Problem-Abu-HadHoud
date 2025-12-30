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


void PrintArea1_U_Area2(short arr[3][3],short arr2[3][3],short Col,short Row)
{
        for (short i = 0;i < Col;i++)
    {
        for (short j = 0;j < Row;j++)
        {
            if (CheckNumberToArea(arr,3,3,arr2[i][j])) 
                cout << setw(5) << arr2[i][j] << "   ";
        }
    }
}

int main()
{
    short arr[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
    short arr2[3][3] = {{0,2,0},{4,0,6},{0,8,0}};

    cout << "Area 1 " << endl;
    PrintAreaCR(arr,3,3);

    cout << "Area 2 " << endl;
    PrintAreaCR(arr2,3,3);

    cout << "\nU\n";
    PrintArea1_U_Area2(arr,arr2,3,3);
    return 0;
}