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
            Area[i][j] = RandomNumber(1,100);
        }
    }
}

void PrintAreaCR(short Area[3][3],short column,short rwo)
{
    for (short i = 0;i < column;i++)
    {
        for (short j = 0;j < rwo;j++)
        {
            cout << setw(5) <<Area[i][j] << "   ";
        }
        cout << "\n";
    }
}

// -----------------------------------------

short SumColumArea(short Area[3][3],short column,short row)
{
    short Sum = 0;
    for (short i = 0;i < row;i++)
    {
        Sum += Area[i][column-1];
    }
    return Sum;
}

void FillAreaSumToArea(short Area[3][3],short AreaSum[3],short row,short column)
{
    for (short i = 0;i < row;i++)
    {
        AreaSum[i] = SumColumArea(Area,i+1,column);
    }
}

void PrintAreaColSum(short Area[3],short rwo)
{
    for (short i = 0;i < rwo;i++)
    {
        cout << i+1 << "- Sum a Area = " << Area[i] << endl;
    }
}

int main()
{
    srand((unsigned)time(NULL));
    short Area[3][3],ColSumArea[3];
    
    FillArea(Area,3,3);
    
    cout << "Matrix 3x3 Area: \n";
    PrintAreaCR(Area,3,3);

    FillAreaSumToArea(Area,ColSumArea,3,3);
    
    cout << "\n Sum Area: \n";
    PrintAreaColSum(ColSumArea,3);
    return 0;
}