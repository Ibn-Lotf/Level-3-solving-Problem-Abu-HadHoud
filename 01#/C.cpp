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
            cout << Area[i][j] << setw(4);
        }
        cout << "\n";
    }
}

int main()
{
    srand((unsigned)time(NULL));
    short Area[3][3];
    short column = 3,row = 3;

    FillArea(Area,column,row);

    cout << "The Flowing is a 3X3 random matrix: " << endl;
    PrintArea(Area,column,row);
    return 0;
}