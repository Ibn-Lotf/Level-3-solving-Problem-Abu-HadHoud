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
            cout << setw(5) <<Area[i][j] << "   ";
        }
        cout << "\n";
    }
}

// -----------------------------------------

void AreaAndArea2ToArea3(short arr1[3][3],short arr2[3][3],short arr3[3][3],short column,short rwo)
{
    for (short i = 0;i < column;i++)
    {
        for (short j = 0;j < rwo;j++)
        {
            arr3[i][j] = arr1[i][j] + arr2[i][j];
        }
    }
}

int main()
{
    srand((unsigned)time(NULL));
    short Area[3][3],Area2[3][3],Area3[3][3];
    
    FillArea(Area,3,3);
    
    cout << "Matrix 3x3 Area 1 : \n";
    PrintAreaCR(Area,3,3);

    FillArea(Area2,3,3);
    
    cout << "Matrix 3x3 Area 2 : \n";
    PrintAreaCR(Area2,3,3);    

    AreaAndArea2ToArea3(Area,Area2,Area3,3,3);

    cout << "Matrix 3x3 Area 3 : \n";
    PrintAreaCR(Area3,3,3); 
    return 0;
}