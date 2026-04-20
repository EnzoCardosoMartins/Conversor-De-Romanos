// Copyright 2026 Enzo Cardoso Martins
#include "romano.hpp"
#include <bits/stdc++.h>

int romano_para_arabico(const std::string& romano) {

    int num=0;

    for (int i=0; i < (int) romano.length(); i++) {

        int atual = conversor_simples(romano[i]);
        int prox = (i+1 < (int) romano.length()) ? conversor_simples(romano[i+1]) : 0;

        if(atual < prox) num -= atual;
        else num += atual;

    }

    return num;
}

int conversor_simples(char c){
    if (c == 'I') return 1;
    else if (c == 'V') return 5;
    else if (c == 'X') return 10;
    else if (c == 'L') return 50;
    else if (c == 'C') return 100;
    else if (c == 'D') return 500;
    else if (c == 'M') return 1000;
    else return -1;
}
