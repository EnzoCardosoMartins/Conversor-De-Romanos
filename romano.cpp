// Copyright 2026 Enzo Cardoso Martins
#include "romano.hpp"
#include <bits/stdc++.h>

int romano_para_arabico(const std::string& romano) {

    int num=0;

    for (int i=0; i< (int) romano.length(); i++) {

        if (romano[i] == 'I') num += 1;
        else if (romano[i] == 'V') num += 5;
        else if (romano[i] == 'X') num += 10;
        else if (romano[i] == 'L') num += 50;
        else if (romano[i] == 'C') num += 100;
        else if (romano[i] == 'D') num += 500;
        else if (romano[i] == 'M') num += 1000;
        else return -1;

    }

    return num;
}
