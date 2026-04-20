================================================================                
UNIVERSIDADE DE BRASÍLIA - DEPARTAMENTO DE CIÊNCIA DA COMPUTAÇÃO
DISCIPLINA: TÉCNICAS DE PROGRAMAÇÃO 2 (CIC0198)
TRABALHO 1: CONVERSOR DE NÚMEROS ROMANOS PARA ARÁBICOS (TDD)
================================================================

AUTOR: Enzo Cardoso Martins
MATRICULA: 242010033
DATA: 20 de Abril de 2026

1. DESCRIÇÃO DO PROJETO
-----------------------
Este projeto consiste em um conversor de algarismos romanos para arábicos,
desenvolvido utilizando a metodologia de Desenvolvimento Orientado a Testes 
(TDD). O programa aceita strings de até 30 caracteres e converte números 
romanos no intervalo de 1 a 3000. Entradas inválidas ou que excedam o limite 
de 3000 retornam o valor -1.

O projeto foi construído em C++ e validado com ferramentas de análise 
estática, dinâmica e de cobertura de código.

2. REQUISITOS DO SISTEMA
------------------------
Para compilar e executar este projeto, você precisará de:
- Compilador G++ (suporte a C++17)
- Google Test (GTest) instalado no sistema
- Ferramentas de análise: gcov, cppcheck, cpplint, valgrind e gdb

3. COMO COMPILAR E EXECUTAR
---------------------------
O projeto utiliza um Makefile para automatizar todas as tarefas:

- Compilar o projeto:
    make

- Executar os testes unitários (GTest):
    make test

- Limpar arquivos temporários e binários:
    make clean

4. FERRAMENTAS DE VERIFICAÇÃO (CRITÉRIOS DE AVALIAÇÃO)
-----------------------------------------------------
Conforme as exigências da disciplina, o Makefile possui alvos específicos 
para cada ferramenta:

- Cobertura de Código (Gcov):
    make coverage
    (Nota: Requer a execução prévia de 'make test'. Mínimo exigido: 80%)

- Verificação Estática (Cppcheck):
    make cppcheck

- Verificação de Estilo (Cpplint - Padrão Google):
    make cpplint

- Verificação de Memória (Valgrind):
    make valgrind

- Depuração (GDB):
    make debug

5. METODOLOGIA TDD E HISTÓRICO GIT
----------------------------------
O desenvolvimento seguiu rigorosamente o ciclo Red-Green-Refactor. 
O histórico completo de desenvolvimento, contendo pelo menos 30 commits 
conforme exigido, está preservado no diretório oculto ".git" incluído 
nesta entrega.

6. ESTRUTURA DE ARQUIVOS
------------------------
- romano.hpp       : Protótipos das funções e interface do módulo.
- romano.cpp       : Implementação da lógica de conversão e validação.
- testa_romano.cpp : Suíte de testes unitários utilizando Google Test.
- Makefile         : Scripts de compilação e automação das ferramentas.
- README.txt       : Este arquivo com instruções de uso.
- .git/            : Diretório com o histórico de commits para avaliação.

7. FONTES DE REFERÊNCIA
-----------------------
- Tabela de Conversão: http://numeracaoromana.babuo.com/numeros-romanos-de-1-a-3000
- Google C++ Style Guide: https://google.github.io/styleguide/cppguide.html
================================================================