# Compiler name and compilation flags
CXX = g++
CXXFLAGS = -Wall -std=c++17 -Iutils -Ibasic_algorithms

# Object files for your library 
LIB_OBJS = utils/utils.o basic_algorithms/basicAlgorithms.o

# Default target
all: $(LIB_OBJS)
	@echo "Libraries compiled!"

# Rule to compile utils.o
utils/utils.o: utils/utils.cpp utils/utils.h
	$(CXX) $(CXXFLAGS) -c utils/utils.cpp -o utils/utils.o

# CORRIGIDO: Adicionado o destino '-o' correto para a subpasta
basic_algorithms/linear-search.o: basic_algorithms/basicAlgorithms.h
	$(CXX) $(CXXFLAGS) -c basic_algorithms/basicAlgorithms.cpp -o basic_algorithms/basicAlgorithms.o


# How to use: mingw32-make run TEST=basic_algorithms/linear-search.cpp (caso queira testar ele direto)
run: $(LIB_OBJS)
	$(eval OUT_EXE := $(patsubst %.cpp,%.exe,$(TEST)))
	$(CXX) $(CXXFLAGS) $(TEST) $(LIB_OBJS) -o $(OUT_EXE)
	.\$(subst /,\,$(OUT_EXE))

InsideSlash = \ # keeps Windows backslash


# Clean compiled files (Atualizado para limpar também a pasta nova)
clean:
	del /f /s utils\*.o basic_algorithms\*.o *.exe 2>nul || rm -f utils/*.o basic_algorithms/*.o