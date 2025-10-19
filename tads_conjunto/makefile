# Makefile para o projeto TADS Conjunto

# Define o compilador C++ a ser usado
CXX      := g++

# Define as flags de compilação:
# -I.           : Procura por arquivos de cabeçalho no diretório atual (boa prática)
# -std=c++17    : Usa o padrão C++17
# -Wall         : Habilita todos os avisos do compilador
CXXFLAGS := -I. -std=c++17 -Wall

# Expande e encontra todos os arquivos .cpp no diretório atual
SRCS_CPP := $(wildcard *.cpp)

# Define o nome do arquivo executável de saída
TARGET   := run_tests

# Declara alvos que não são arquivos (phony targets)
.PHONY: all run clean

# O alvo 'all' é o padrão, que simplesmente chama o alvo 'run'
all: run

# O alvo 'run' compila o código e depois o executa
run:
	$(CXX) $(CXXFLAGS) $(SRCS_CPP) -o $(TARGET)
	./$(TARGET)

# O alvo 'clean' remove o arquivo executável gerado
clean:
	rm -f $(TARGET)