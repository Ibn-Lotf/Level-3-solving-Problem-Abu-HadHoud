#include <iostream>
#include <iomanip>
using namespace std;


void PrintFibonacci(int Num)
{
    int NumOne = 0,NumTwo = 1,NumEnd = 0;
    
    cout << "1 ";
    for (short i = 1;i < Num;i++)
    {
        NumEnd = NumOne + NumTwo;
        cout << setw(5) << NumEnd;
        NumOne = NumTwo;
        NumTwo = NumEnd;
    }
}

int main()
{
    PrintFibonacci(10);
    return 0;
}