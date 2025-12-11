COMPILER = g++
OPTIONS = -Wall
PROGRAM = main.out

all: $(PROGRAM)

run: $(PROGRAM)
	./$(PROGRAM)

$(PROGRAM): Date.cpp main.cpp
	$(COMPILER) $(OPTIONS) Date.cpp main.cpp -std=c++11 -o $(PROGRAM)

clean:
	rm *out