CC = g++
CFLAGS = -Wall -std=c++11
INCLUDE = -I./include
SRC_DIR = src
INCLUDE_DIR = include
BUILD_DIR = build
TARGET = $(BUILD_DIR)/vmachine

#source files
SRC = $(wildcard $(SRC_DIR)/*.cpp)
OBJ = $(patsubst $(SRC_DIR)/%.cpp,$(BUILD_DIR)/%.o,$(SRC))

#default target
all: $(TARGET)

#build the target executable
$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $@ $^

#compile source files
$(BUILD_DIR)/%.o: $(SRC_DIR)/%.cpp | $(BUILD_DIR)
	$(CC) $(CFLAGS) $(INCLUDE) -c -o $@ $<

#create build directory
$(BUILD_DIR):
	mkdir -p $(BUILD_DIR)

#clean up
clean:
	rm -rf $(BUILD_DIR)/*.o $(TARGET)

#run the virtual machine
run: $(TARGET)
	$(TARGET)

.PHONY: all clean run
