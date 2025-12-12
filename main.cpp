#include "LogAnalyzer.h"
#include <iostream>

int main() {
    LogAnalyzer analyzer;

    std::string filename;
    std::string pattern;

    std::cout << "Enter log file name: ";
    std::cin >> filename;

    analyzer.loadFile(filename);

    std::cout << "Enter search pattern: ";
    std::cin >> pattern;

    analyzer.searchPattern(pattern);
    analyzer.printResults();

    return 0;
}
