// Copyright 2026 Enzo Cardoso Martins
#include "romano.hpp"

int romano_para_arabico(const char* romano) {
    if (romano[0] == 'I') return 1;
    else if (romano[0] == 'V') return 5;
    return -1;
}
