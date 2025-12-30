#include <iostream>
#include <iomanip>
using namespace std;


void FillArea(short Area[3][3],short column,short rwo)
{
    short cont = 1;
    for (short i = 0;i < column;i++)
    {
        for (short j = 0;j < rwo;j++)
        {
            Area[i][j] = cont;
            cont++;
        }
    }
}

void AreaRowToAreaCol(short Area[3][3],short AreaCol[3][3],short column,short rwo)
{
    for (short i = 0;i < rwo;i++)
    {
        for (short j = 0;j < column;j++)
        {
            AreaCol[i][j] = Area[j][i];
        }
    }
}

void PrintArea(short Area[3][3],short column,short rwo)
{
    for (short i = 0;i < column;i++)
    {
        for (short j = 0;j < rwo;j++)
        {
            cout << setw(5) << Area[i][j] << "   ";
        }
        cout << "\n";
    }
}

int main()
{
    short Area[3][3],AreaCol[3][3];
    short column = 3,row = 3;

    FillArea(Area,column,row);

    AreaRowToAreaCol(Area,AreaCol,3,3);
    cout << "The Flowing is a 3X3 random matrix: " << endl;
    PrintArea(AreaCol,column,row);
    return 0;
}