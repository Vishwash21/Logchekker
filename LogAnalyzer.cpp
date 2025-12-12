#include "LogAnalyzer.h"
#include <fstream>
#include <iostream>

void LogAnalyzer::loadFile(const std::string &filename) {
    std::ifstream file(filename);

    if (!file.is_open()) {
        std::cerr << "Failed to open file: " << filename << "\n";
        return;
    }

    std::string line;
    while (std::getline(file, line)) {
        lines.push_back(line);
    }

    std::cout << "Loaded " << lines.size() << " lines.\n";
}

void LogAnalyzer::searchPattern(const std::string &pattern) {
    results.clear();

    for (int i = 0; i < lines.size(); i++) {
        if (lines[i].find(pattern) != std::string::npos) {
            results.push_back(i);
        }
    }

    std::cout << "Found " << results.size() << " matches.\n";
}

void LogAnalyzer::printResults() {
    for (int idx : results) {
        std::cout << "[" << idx << "] " << lines[idx] << "\n";
    }
}
