// Copyright 2026 Enzo Cardoso Martins
#include "romano.hpp"
#include <bits/stdc++.h>

int romano_para_arabico(const std::string& romano) {

    if(romano.empty()) return -1;

    int num=0;
    int cont=0;
    char ant='\0';
    int limite = 4000;

    for (int i=0; i < (int) romano.length(); i++) {

        int atual = conversor_simples(romano[i]);

        if(atual == -1) return -1;

        int prox = (i+1 < (int) romano.length()) ? conversor_simples(romano[i+1]) : 0;

        if(romano[i] == ant){
            cont++;
        } else{
            cont=1;
        }

        if(!validacao(romano[i], cont)) return -1; 
        
        if(atual < prox){

            if(!subtracao_valida(romano[i], romano[i+1]) || romano[i] == ant){
                return -1;
            }

            int valor_par = prox - atual;

            if (atual >= limite) return -1;

            num+=valor_par;
            ant = romano[i+1];
            limite = atual-1;
            i++;

        } else {
            if (atual > limite) return -1;
            num+=atual;

            if (atual == 5 || atual == 50 || atual == 500) {
                limite = atual - 1;
            } else {
                limite = atual;
            }
            ant = romano[i];
        }

    }

    if(num>3000) return -1;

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

bool validacao(char c, int cont){

    if((c == 'I' || c == 'X' || c == 'C' || c == 'M') && cont > 3){
        return false;
    } else if((c == 'V' || c == 'L' || c == 'D') && cont > 1){
        return false;
    }

    return true;

}

bool subtracao_valida(char atual, char prox) {
    if (atual == 'I') return (prox == 'V' || prox == 'X');
    if (atual == 'X') return (prox == 'L' || prox == 'C');
    if (atual == 'C') return (prox == 'D' || prox == 'M');
    
    return false; 
}
