#include <iostream>
#include "process.h"

using namespace std;
using namespace proto;

int main()
{
    char fname[100];
    cout << "Enter file name: ";
    cin >> fname;

    int cplus = 0;
    int cminus = 0;
    int cequal = 0;

    if (!CountSymbols(fname, cplus, cminus, cequal))
    {
        cerr << "Error opening file '" << fname << "'" << endl;
        return 1;
    }

    PrintTXT(fname);

    cout << "(+) = " << cplus << endl;
    cout << "(-) = " << cminus << endl;
    cout << "(=) = " << cequal << endl;

    return 0;
}
