




# Compiler and Flags
CC       = gcc
CFLAGS   = -Wall -Wextra -g -O0 -Iinclude -Isrc
TEST_INC = -Ilib/src

# Directories
SRC_DIR  = src
OBJ_DIR  = obj
TEST_DIR = test
BIN_DIR  = bin

# Files (Excludes main.c from test build to avoid duplicate main functions)
SRCS      = $(filter-out $(SRC_DIR)/main.c, $(wildcard $(SRC_DIR)/*.c))
TEST_SRCS = $(wildcard $(TEST_DIR)/*.c)
UNITY_SRC = lib/src/unity.c

# Object files
OBJS      = $(patsubst $(SRC_DIR)/%.c, $(OBJ_DIR)/%.c.o, $(SRCS))
TEST_OBJS = $(patsubst $(TEST_DIR)/%.c, $(OBJ_DIR)/%.c.o, $(TEST_SRCS))
UNITY_OBJ = $(OBJ_DIR)/unity.c.o

# Output Targets
TARGET      = $(BIN_DIR)/app
TEST_TARGET = $(BIN_DIR)/test_runner

# Phony Targets (Commands, not files)
.PHONY: all clean test

# Default build rule
all: $(TARGET)

# Link production application
$(TARGET): $(OBJ_DIR)/main.c.o $(OBJS) | $(BIN_DIR)
	$(CC) $(CFLAGS) $^ -o $@

# Link test runner executable
test: $(TEST_TARGET)
	@echo "Running tests..."
	@./$(TEST_TARGET)

$(TEST_TARGET): $(OBJS) $(TEST_OBJS) $(UNITY_OBJ) | $(BIN_DIR)
	$(CC) $(CFLAGS) $^ -o $@

# Compile production source code
$(OBJ_DIR)/%.c.o: $(SRC_DIR)/%.c | $(OBJ_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

# Compile test code
$(OBJ_DIR)/%.c.o: $(TEST_DIR)/%.c | $(OBJ_DIR)
	$(CC) $(CFLAGS) $(TEST_INC) -c $< -o $@

# Compile Unity library code
$(UNITY_OBJ): $(UNITY_SRC) | $(OBJ_DIR)
	$(CC) $(CFLAGS) $(TEST_INC) -c $< -o $@

# Create directories safely
$(OBJ_DIR) $(BIN_DIR):
	mkdir -p $@

# Clean up build artifacts
clean:
	rm -rf $(OBJ_DIR) $(BIN_DIR)
