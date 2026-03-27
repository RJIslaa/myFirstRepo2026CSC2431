# Compiler
CXX = g++

# Flags
CXXFLAGS = -Wall -Wextra -Wpedantic -g -std=c++20

# Target executable

TARGET = person

# Source files
SRC = main.cpp person.cpp

# Object files
OBJ = $(SRC:.cpp=.o)

# Default target
all: $(TARGET)

# Link step
$(TARGET): $(OBJ)
 $(CXX) $(CXXFLAGS) -o $@ $^




# Compile step
%.o: %.cpp person.h
 $(CXX) $(CXXFLAGS) -c $< -o $@



# Clean build artifacts
clean:
 rm -f $(OBJ) $(TARGET)

# Convenience run target
run: $(TARGET)
 ./$(TARGET)

