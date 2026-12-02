CXX=g++
CXXFLAGS = -std=c++20 -O2 -Wall
LIBS = -lraylib

TARGET = stars
SRCS = stars.cc
OBJS=$(SRCS:.cc=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(OBJS) -o $(TARGET) $(LIBS)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(OBJS) $(TARGET)
