#include "process.h"
#include <iostream>
#include <stdio.h>

using namespace std;

void proto::PrintTXT(const char* fname)
{
    FILE* f;
    if ((f = fopen(fname, "r")) == NULL)
    {
        return;
    }

    char s[256];
    while (fgets(s, sizeof(s), f) != NULL)
    {
        cout << s;
    }
    cout << endl;

    fclose(f);
}

bool proto::CountSymbols(const char* fname, int& countPlus, int& countMinus, int& countEqual)
{
    countPlus = 0;
    countMinus = 0;
    countEqual = 0;

    FILE* f;
    if ((f = fopen(fname, "r")) == NULL)
    {
        return false;
    }

    int ch;
    do
    {
        ch = fgetc(f);
        if (ch == '+')
            countPlus++;
        else if (ch == '-')
            countMinus++;
        else if (ch == '=')
            countEqual++;
    }while (ch != EOF);

    fclose(f);
    return true;
}
