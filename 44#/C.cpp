#include <iostream>
#include <string>
using namespace std;

bool IsLetters(char T)
{
    return (T > 64 && T < 91) || (T > 96 && T < 123);
}

string TxTnotSymbols(string txt)
{
    string text = "";

    for (char &T : txt)
    {
        if (T != ' ' && !IsLetters(T))
            continue;
        text += T;
    }

    return text;
}

int main()
{
    string text = "Ali, And* Tabla&& $";

    cout << "Befor:.\n" << text << endl;

    cout << "After:.\n" << TxTnotSymbols(text) << endl;
    return 0;
}