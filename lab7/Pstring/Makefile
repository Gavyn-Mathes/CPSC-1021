COMPILER = g++
OPTIONS = -Wall
PROGRAM = main.out

all: $(PROGRAM)

run: $(PROGRAM)
	./$(PROGRAM)

$(PROGRAM): Pstring.cpp main.cpp
	$(COMPILER) $(OPTIONS) Pstring.cpp main.cpp -std=c++11 -o $(PROGRAM)

clean:
	rm *out