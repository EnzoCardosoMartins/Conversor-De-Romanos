// Copyright 2026 Enzo Cardoso Martins
#include "romano.hpp"

int romano_para_arabico(const char* romano) {
    if (romano[0] == 'I') return 1;
    else if (romano[0] == 'V') return 5;
    else if (romano[0] == 'X') return 10;
    else if (romano[0] == 'L') return 50;
    else if (romano[0] == 'C') return 100;
    else if (romano[0] == 'D') return 500;
    else if (romano[0] == 'M') return 1000;
    return -1;
}
