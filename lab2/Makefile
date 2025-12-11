COMPILER = g++
OPTIONS = -Wall
PROGRAM = hospitalCharges.out

all: $(PROGRAM)

run: $(PROGRAM)
	./$(PROGRAM)

$(PROGRAM): hospitalCharges.cpp validateUserInput.cpp calcTotalCharges.cpp
	$(COMPILER) $(OPTIONS) hospitalCharges.cpp validateUserInput.cpp calcTotalCharges.cpp -o $(PROGRAM)

clean:
	rm *.out
