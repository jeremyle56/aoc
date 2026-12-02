CC = gcc
CXX = g++
CPPFLAGS = -Wall -O2

EXE = day01
SRC_FILES = day01.cpp ../utils.cpp

all: $(EXE)
	@echo "--- test.txt"; ./$(EXE) < test.txt
	@echo "--- input.txt"; ./$(EXE) < input.txt

$(EXE): $(SRC_FILES)
	$(CXX) $(CPPFLAGS) -o $@ $^

clean:
	rm -f $(EXE)
