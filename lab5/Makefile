COMPILER = g++
OPTIONS = -Wall
PROGRAM = main.out

all: $(PROGRAM)

run: $(PROGRAM)
	./$(PROGRAM)

$(PROGRAM): Electric.cpp Service.cpp Car.cpp Invoice.cpp Employee.cpp Motorcycle.cpp Student.cpp Truck.cpp Visitor.cpp main.cpp
	$(COMPILER) $(OPTIONS) Electric.cpp Service.cpp Car.cpp Invoice.cpp Employee.cpp Motorcycle.cpp Student.cpp Truck.cpp Visitor.cpp main.cpp -o $(PROGRAM)

clean:
	rm *out