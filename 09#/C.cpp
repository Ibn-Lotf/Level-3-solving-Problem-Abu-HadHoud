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

void AreaRowToArea(short arr[3][3],short arrRow[3],short Col,short Row)
{
    for (short i = 0;i < Row;i++)
    {
        arrRow[i] = arr[Col-1][i];
    }
}

void AreaColToArea(short arr[3][3],short arrRow[3],short Col,short Row)
{
    for (short i = 0;i < Col;i++)
    {
        arrRow[i] = arr[i][Row-1];
    }
}

void PrintAreaRow(short arr[3],short Row)
{
    for (short i = 0;i < Row;i++)
    {
        printf(" %0*d ",2,arr[i]);
    }
}

int main()
{
    srand((unsigned)time(NULL));
    short arr[3][3],arrRow[3],arrCol[3];

    FillArea(arr,3,3);

    cout << "\nMatrix 3x3 Area 1 : \n";
    PrintAreaCR(arr,3,3);

    AreaRowToArea(arr,arrRow,2,3);

    cout << "\nMatrix Area Row : \n";
    PrintAreaRow(arrRow,3);    

    AreaColToArea(arr,arrCol,3,2);

    cout << "\nMatrix Area Col : \n";
    PrintAreaRow(arrCol,3);
    return 0;
}