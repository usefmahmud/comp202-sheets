CXX = g++
CXXFLAGS = -std=c++11 -Wall

TARGET = sheet1
OBJS = main.o List.o operations.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp List.h operations.h
	$(CXX) $(CXXFLAGS) -c main.cpp

List.o: List.cpp List.h
	$(CXX) $(CXXFLAGS) -c List.cpp

operations.o: operations.cpp operations.h List.h
	$(CXX) $(CXXFLAGS) -c operations.cpp

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: all clean
