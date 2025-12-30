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
    short Area[3][3];
    
    FillArea(Area,3,3);
    
    cout << "Matrix 3x3 Area: \n";
    PrintAreaCR(Area,3,3);
    
    cout << "\n Sum Area: \n";
    cout << "Column 1 Sum = " << SumColumArea(Area,1,3) << endl;
    cout << "Column 2 Sum = " << SumColumArea(Area,2,3) << endl;
    cout << "Column 3 Sum = " << SumColumArea(Area,3,3) << endl;
    return 0;
}