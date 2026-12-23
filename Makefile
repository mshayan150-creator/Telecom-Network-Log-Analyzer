# Compiler and flags
CC = gcc
CFLAGS = -Wall -std=c99

# Object files
OBJ = main.o log_io.o analytics.o billing.o search.o

# Final executable name
TARGET = telecom_analyzer_[Redacted]

# Default rule: compile all .o files and link into executable
$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(TARGET)

# Rule to compile each .c file into .o
%.o: %.c
	$(CC) $(CFLAGS) -c $<

# Clean rule: remove object files and executable
clean:
	rm -f *.o $(TARGET)
