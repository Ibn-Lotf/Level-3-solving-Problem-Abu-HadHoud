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

short SumNumToArea(short arr[3][3],int Num,short Col,short Row)
{
    short SumCheck = 0;
    for (short i = 0;i < Col;i++)
    {
        for (short j = 0;j < Row;j++)
        {
            if (arr[i][j] == Num)
                SumCheck++;
        }
    }
    return SumCheck;
}


bool CheckSumZero(short arr[3][3],short Col,short Row)
{
    short matrix = Col * Row;
    return SumNumToArea(arr,0,Col,Row) > matrix / 2;
}

int main()
{
    //short arr[3][3] = {{0,1,0},{0,3,4},{9,8,7}};
    short arr[3][3] = {{0,1,0},{3,0,0},{9,0,7}};

    PrintAreaCR(arr,3,3);

    cout << (CheckSumZero(arr,3,3) ? "\nYes, 0 > Num" : "\nNo, 0 <= Num");
    return 0;
}
