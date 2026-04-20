// Copyright 2026 Enzo Cardoso Martins
#include "romano.hpp"
#include <string>
#include <algorithm>
#include <cctype>

int romano_para_arabico(const std::string& romano_original) {
    if (romano_original.empty()) return -1;
    
    std::string romano = romano_original;
    para_maiuscula(romano);

    int num = 0;    // Numero convertido
    int cont = 0;   // Contador de repeticao
    char ant = '\0';    // Algarismo anterior
    int limite = 4000;  // Limite de conversao do Projeto

    for (int i=0; i < (int) romano.length(); i++) {
        int atual = conversor_simples(romano[i]);   // Algarismo sendo analisado

        if (atual == -1) return -1;

        int prox = (i+1 < (int) romano.length()) ? conversor_simples(romano[i+1]) : 0;

        cont = (romano[i] == ant) ? (cont + 1) : (1);   // verifica repeticao
        if (!validacao(romano[i], cont)) return -1;
        if (!processar_logica(romano, i, num, limite, ant, atual, prox)) return -1;
    }
    return (num > 3000) ? -1 : num;
}

// Verifica apenas uma casa do numero
int conversor_simples(char c) {
    switch (c) {
        case 'I': return 1;
        case 'V': return 5;
        case 'X': return 10;
        case 'L': return 50;
        case 'C': return 100;
        case 'D': return 500;
        case 'M': return 1000;
        default: return -1;
    }
}

// Validacao de repeticao
bool validacao(char c, int cont) {
    if ((c == 'I' || c == 'X' || c == 'C' || c == 'M') && cont > 3) {
        return false;
    } else if ((c == 'V' || c == 'L' || c == 'D') && cont > 1) {
        return false;
    }
    return true;
}

// Verificacao de subtracao valida
bool subtracao_valida(char atual, char prox) {
    if (atual == 'I') return (prox == 'V' || prox == 'X');
    if (atual == 'X') return (prox == 'L' || prox == 'C');
    if (atual == 'C') return (prox == 'D' || prox == 'M');
    return false;
}

// Processa Logica de Hierarquia
bool processar_logica(const std::string& romano, int& i, int& num, int& limite, char& ant, int atual, int prox) {
    if (atual < prox) {
        if (!subtracao_valida(romano[i], romano[i+1]) || romano[i] == ant) {
            return false;
        }
        int valor_par = prox - atual;
        if (atual >= limite) return false;
        num += valor_par;
        ant = romano[i+1];
        limite = atual-1;
        i++;
    } else {
        if (atual > limite) return false;
        num += atual;
        limite = (atual == 5 || atual == 50 || atual == 500) ? atual - 1 : atual;
        ant = romano[i];
    }
    return true;
}

void para_maiuscula(std::string &s) {
    std::transform(s.begin(), s.end(), s.begin(), [](unsigned char c) {
        return std::toupper(c);
    });
}
