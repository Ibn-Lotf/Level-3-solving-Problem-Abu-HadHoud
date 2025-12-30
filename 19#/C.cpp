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

void PrintSmNumBaNumInArea(short arr[3][3],short Col,short Row)
{
    short NumSmall = arr[0][0];
    short NumBall = arr[0][0];
    
    for (short i = 0;i < Col;i++)
    {
        for (short j = 0;j < Row;j++)
        {
            if (NumSmall > arr[i][j]) NumSmall = arr[i][j];
            if (NumBall < arr[i][j]) NumBall = arr[i][j];
        }
    }

    cout << "\nNumber Small In Area = " << NumSmall;
    cout << "\nNumber Ball In Area = " << NumBall;
}

int main()
{
    short arr[3][3] = {{3,44,6},{55,43,32},{66,323,9}};

    cout << "Area one\n";
    PrintAreaCR(arr,3,3);

    PrintSmNumBaNumInArea(arr,3,3);
    return 0;
}