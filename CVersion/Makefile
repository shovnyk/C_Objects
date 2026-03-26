SOURCE = main
TARGET = $(SOURCE)

all: $(TARGET)
	./$(TARGET)

$(TARGET): $(SOURCE).c employee.o
	gcc -o $@ $^

employee.o: employee.c
	gcc -c $<

.PHONY: clean

clean: $(TARGET)
	rm -fv $(TARGET)
