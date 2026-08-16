CXX := g++
CXXFLAGS := -std=c++17 -Wall -Wextra
TARGET := student-portal
SOURCES = main.cpp portal.cpp auth.cpp dashboard.cpp student_profile.cpp settings.cpp

all: $(TARGET)

$(TARGET): $(SOURCES) portal.h
	$(CXX) $(CXXFLAGS) $(SOURCES) -o $(TARGET)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)
