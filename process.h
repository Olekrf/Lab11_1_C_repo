#pragma once

namespace proto {
    void PrintTXT(const char* fname);
    bool CountSymbols(const char* fname, int& countPlus, int& countMinus, int& countEqual);
}
