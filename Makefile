CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++20

SRCS = main.cpp commands.cpp muk.cpp
HEADERS = commands.hpp util.hpp
OBJS = $(SRCS:.cpp=.o)
TARGET = muk

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) $^ -o $@

%.o: %.cpp $(HEADERS)
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: clean