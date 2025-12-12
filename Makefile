CXX = g++
CXXFLAGS = -std=c++17 -O2 -Wall
LDFLAGS = 

OBJS = main.o LogAnalyzer.o Filters.o

all: log_analyzer

log_analyzer: $(OBJS)
	$(CXX) $(CXXFLAGS) -o log_analyzer $(OBJS) $(LDFLAGS)

main.o: main.cpp LogAnalyzer.h Filters.h
	$(CXX) $(CXXFLAGS) -c main.cpp

LogAnalyzer.o: LogAnalyzer.cpp LogAnalyzer.h Filters.h
	$(CXX) $(CXXFLAGS) -c LogAnalyzer.cpp

Filters.o: Filters.cpp Filters.h
	$(CXX) $(CXXFLAGS) -c Filters.cpp

clean:
	del *.o log_analyzer.exe
