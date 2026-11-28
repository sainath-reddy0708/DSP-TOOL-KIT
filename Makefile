CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -Iinclude

SRC = src/main.cpp src/algorithm.cpp src/utilities.cpp
TEST_SRC = tests/test.cpp src/algorithm.cpp src/utilities.cpp

TARGET = dsp_toolkit
TEST_TARGET = dsp_test

all:
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET)

test:
	$(CXX) $(CXXFLAGS) $(TEST_SRC) -o $(TEST_TARGET)
	./$(TEST_TARGET)

run: all
	./$(TARGET)

clean:
	rm -f $(TARGET) $(TEST_TARGET)

.PHONY: all test run clean
