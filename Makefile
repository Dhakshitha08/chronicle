CXX = g++
CXXFLAGS = -std=c++20 -Wall -Wextra -g -Iinclude

TARGET = chronicle

SRC = src/main.cpp \
      src/console.cpp \
      src/input_buffer.cpp

all: $(TARGET)

$(TARGET):
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET)

clean:
	rm -f $(TARGET)