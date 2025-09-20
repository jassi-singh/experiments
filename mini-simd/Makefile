# IMPORTANT: The indented lines in this file MUST start with a TAB character, not spaces.
# -------------------------------------------------------------------------------------

# Compiler and base flags
CXX = g++
BASE_CXXFLAGS = -std=c++11 -march=native

# Define different optimization levels
SERIAL_CXXFLAGS = $(BASE_CXXFLAGS) -O0
VECTORIZED_CXXFLAGS = $(BASE_CXXFLAGS) -O3

# --- Project Files ---
TARGET = main
SOURCES = main.cpp serial_add.cpp vector_add.cpp
OBJECTS = $(SOURCES:.cpp=.o)

# --- Build Rules ---

# Default target
all: $(TARGET)

# Link the final executable
$(TARGET): $(OBJECTS)
	$(CXX) $(BASE_CXXFLAGS) -o $(TARGET) $(OBJECTS)

# --- Target-Specific Compilation Rules ---

# Rule for the main file (can use default optimization)
main.o: main.cpp add.h
	$(CXX) $(VECTORIZED_CXXFLAGS) -c main.cpp -o main.o

# Rule for the SERIAL version: COMPILE WITH -O0
serial_add.o: serial_add.cpp add.h
	$(CXX) $(SERIAL_CXXFLAGS) -c serial_add.cpp -o serial_add.o

# Rule for the VECTORIZED version: COMPILE WITH -O3
vector_add.o: vector_add.cpp add.h
	$(CXX) $(VECTORIZED_CXXFLAGS) -c vector_add.cpp -o vector_add.o

# --- Utility Targets ---

# Run the program
run: $(TARGET)
	./$(TARGET)

# Clean up object files and executable
clean:
	rm -f $(OBJECTS) $(TARGET)

# Rebuild everything from scratch
rebuild: clean all

# Show help
help:
	@echo "Available targets:"
	@echo "  all      - Build the project (default)"
	@echo "  run      - Build and run the program"
	@echo "  clean    - Remove object files and executable"
	@echo "  rebuild  - Clean and build from scratch"
	@echo "  help     - Show this help message"

# Declare utility targets as .PHONY
.PHONY: all run clean rebuild help