# Makefile for CS302 Program 3
# Tanner Cheek
# 2-22-25

# Compiler and flags
CXX = g++
CXXFLAGS = -Wall -g -std=c++14

# Target executable
TARGET = race

# Source files
SRCS = main.cpp BST.cpp Contestants.cpp Race.cpp

# Object files
OBJS = $(SRCS:.cpp=.o)

# Header files
HDRS = BST.h Contestants.h Race.h

# Default target
all: $(TARGET)

# Rule to create the executable
$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $(OBJS)

# Rule to compile source files to object files
%.o: %.cpp $(HDRS)
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Clean up
clean:
	rm -f $(TARGET) $(OBJS)

# Run the program
run: $(TARGET)
	./$(TARGET)
