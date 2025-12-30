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
    short Area[3][3];
    short column = 3,row = 3;

    FillArea(Area,column,row);

    cout << "The Flowing is a 3X3 random matrix: " << endl;
    PrintArea(Area,column,row);
    return 0;
}