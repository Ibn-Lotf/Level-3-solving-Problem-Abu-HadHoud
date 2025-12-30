#include <iostream>
#include <iomanip>
using namespace std;


void PrintFibonacci(int Num,int NumOne = 0,int NumTow = 1)
{
    if (Num > 0)
    {
    int NumEnd = 0;
    NumEnd = NumOne + NumTow;
    cout << setw(5) << NumEnd;
    NumOne = NumTow;
    NumTow = NumEnd;
    PrintFibonacci(Num - 1,NumOne,NumTow);
    }
}

int main()
{
    cout << "1 ";
    PrintFibonacci(10);
    return 0;
}