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



void PrintArea(short Area[3][3],short column,short rwo)
{
    for (short i = 0;i < column;i++)
    {
        for (short j = 0;j < rwo;j++)
        {
            cout << Area[i][j] << setw(5);
        }
        cout << "\n";
    }
}

short SumRowArea(short Area[3][3],short column,short row)
{
    short Sum = 0;
    for (short i = 0;i < row;i++)
    {
        Sum += Area[column-1][i];
    }
    return Sum;
}

int main()
{
    srand((unsigned)time(NULL));
    short Area[3][3];
    short column = 3,row = 3;

    FillArea(Area,column,row);

    cout << "The Flowing is a 3X3 random matrix: " << endl;
    PrintArea(Area,column,row);

    cout << "\nThe Flowing are the sum of each rwo tn the matrix: \n";
    cout << "Row 1 Sum = " << SumRowArea(Area,1,row) << endl;
    cout << "Row 2 Sum = " << SumRowArea(Area,2,row) << endl;
    cout << "Row 3 Sum = " << SumRowArea(Area,3,row) << endl;
    return 0;
}