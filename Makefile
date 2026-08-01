CXX = g++
CXXFLAGS = -std=c++20 -Wall -Wextra -g -Iinclude

TARGET = chronicle

SRC = src/main.cpp \
      src/console.cpp \
      src/input_buffer.cpp \
	  src/world_state.cpp \
	  src/command.cpp \
	  src/pager.cpp

all: $(TARGET)

$(TARGET):
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET)

clean:
	rm -f $(TARGET)