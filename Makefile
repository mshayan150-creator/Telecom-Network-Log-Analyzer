# Compiler and flags
CC = gcc
CFLAGS = -Wall -std=c99

# Object files
OBJ = main.o log_io.o analytics.o billing.o search.o

# Final executable name
TARGET = telecom_analyzer_1384496

# Default rule: compile all .o files and link into executable
$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(TARGET)

# Rule to compile each .c file into .o
%.o: %.c
	$(CC) $(CFLAGS) -c $<

# Clean rule: remove object files, executable, and generated .csv files
clean:
	rm -f *.o $(TARGET) *.csv
