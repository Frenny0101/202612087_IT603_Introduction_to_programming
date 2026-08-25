CXX = g++
CXXFLAGS = -Wall -std=c++17
OBJS = main.o Student.o
TARGET = student.exe

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(TARGET)

main.o: main.cpp Student.h
	$(CXX) $(CXXFLAGS) -c main.cpp -o main.o

Student.o: Student.cpp Student.h
	$(CXX) $(CXXFLAGS) -c Student.cpp -o Student.o

clean:
	$(RM) $(OBJS) $(TARGET)