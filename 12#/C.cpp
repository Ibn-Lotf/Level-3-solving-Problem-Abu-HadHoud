#include <iostream>
#include <ctime>
#include <iomanip>
using namespace std;


int RandomNumber(int From, int To)
{
    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}

void FillArea(short Area[3][3],short column,short rwo)
{
    for (short i = 0;i < column;i++)
    {
        for (short j = 0;j < rwo;j++)
        {
            Area[i][j] = RandomNumber(1,10);
        }
    }
}

void PrintAreaCR(short Area[3][3],short column,short rwo)
{
    for (short i = 0;i < column;i++)
    {
        for (short j = 0;j < rwo;j++)
        {
            printf(" %0*d ", 2, Area[i][j]);
            //cout << setw(5) <<Area[i][j] << "   ";
        }
        cout << "\n";
    }
}



bool CheckArr1ToArr2(short arr[3][3],short arr2[3][3],short Col,short Row)
{
    for (short i = 0;i < Col;i++)
    {
        for (short j = 0;j < Row;j++)
        {
            if (arr[i][j] != arr2[i][j])
                return false;
        }
    }
    return true;
}

int main()
{
    srand((unsigned)time(NULL));
    short arr[3][3],arr2[3][3];

    FillArea(arr,3,3);
    cout << "\nMatrix 3x3 Area 1 : \n";
    PrintAreaCR(arr,3,3);

    FillArea(arr2,3,3);
    cout << "\nMatrix 3x3 Area 2 : \n";
    PrintAreaCR(arr2,3,3);   

    cout << (CheckArr1ToArr2(arr,arr2,3,3) ? "Yes, Area 1 = Area 2" : "No, Area 1 != Area 2");

    return 0;
}