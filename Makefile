# Variáveis de Compilação
CXX = g++
# Flags: C++11, warnings ativados, símbolos de depuração e flags de cobertura obrigatórias
CXXFLAGS = -std=c++17 -Wall -Wextra -g -fprofile-arcs -ftest-coverage
# Bibliotecas do Google Test e Threads
LDFLAGS = -lgtest -lgtest_main -lpthread

# Nomes dos arquivos
TARGET = testa_romano
SOURCES = romano.cpp testa_romano.cpp
OBJECTS = romano.o testa_romano.o

# --- Alvos Principais ---

# Alvo padrão: Compila o executável de testes
all: $(TARGET)

# Linkagem do executável
$(TARGET): $(OBJECTS)
	$(CXX) $(CXXFLAGS) $(OBJECTS) -o $(TARGET) $(LDFLAGS)

# Compilação dos módulos individuais
romano.o: romano.cpp romano.hpp
	$(CXX) $(CXXFLAGS) -c romano.cpp

testa_romano.o: testa_romano.cpp romano.hpp
	$(CXX) $(CXXFLAGS) -c testa_romano.cpp

# --- Ferramentas de Verificação ---

# 1. Executa os testes unitários
test: all
	./$(TARGET)

# 2. Gera o relatório de cobertura de código
# Nota: É necessário rodar 'make test' antes para gerar os dados .gcda
coverage:
	gcov romano.cpp

# 3. Verificação estática com cppcheck
cppcheck:
	cppcheck --enable=warning .

# 4. Verificação de estilo com cpplint
cpplint:
	cpplint --filter=-build/include_subdir romano.cpp romano.hpp testa_romano.cpp
	
# 5. Verificação dinâmica de memória com Valgrind 
valgrind: all
	valgrind --leak-check=full --show-leak-kinds=all ./$(TARGET)

# 6. Abre o depurador GDB 
debug: all
	gdb ./$(TARGET)

# --- Limpeza ---

# Remove binários e arquivos temporários de cobertura
clean:
	rm -f *.o *.gcda *.gcno *.gcov $(TARGET)

.PHONY: all test coverage cppcheck cpplint valgrind debug clean