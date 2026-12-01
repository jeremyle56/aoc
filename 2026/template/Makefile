CC = gcc
CXX = g++
CPPFLAGS = -Wall -O2

EXE = hello
SRC_FILES = hello.cpp ../utils.cpp

all: $(EXE)
	@echo "--- test.txt"; ./$(EXE) < test.txt
	@echo "--- input.txt"; ./$(EXE) < input.txt

$(EXE): $(SRC_FILES)
	$(CXX) $(CPPFLAGS) -o $@ $^

clean:
	rm -f $(EXE)
