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

short SumArea(short arr[3][3],short Col,short Row)
{
    int Sum = 0;
    for (short i = 0;i < Col;i++)
    {
        for (short j = 0;j < Row;j++)
        {
            Sum += arr[i][j];
        }
    }
    return Sum;
}

int main()
{
    srand((unsigned)time(NULL));
    short arr[3][3];

    FillArea(arr,3,3);

    cout << "\nMatrix 3x3 Area 1 : \n";
    PrintAreaCR(arr,3,3);

    cout << "\nSum = " << SumArea(arr,3,3);
    return 0;
}