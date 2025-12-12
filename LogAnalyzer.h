#ifndef LOG_ANALYZER_H
#define LOG_ANALYZER_H

#include <string>
#include <vector>

class LogAnalyzer {
public:
    void loadFile(const std::string &filename);
    void searchPattern(const std::string &pattern);
    void printResults();

private:
    std::vector<std::string> lines;
    std::vector<int> results;
};

#endif
