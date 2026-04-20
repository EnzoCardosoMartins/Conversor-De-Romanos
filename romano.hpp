// Copyright 2026 Enzo Cardoso Martins
#ifndef ROMANO_HPP_
#define ROMANO_HPP_
#include <string>

int romano_para_arabico(const std::string& romano);
int conversor_simples(char c);
bool validacao(char c, int cont);
bool subtracao_valida(char atual, char prox);
bool processar_logica(const std::string& romano, int& i, int& num, int& limite, char& ant, int atual, int prox);
void para_maiuscula(std::string &s);

#endif  // ROMANO_HPP_
