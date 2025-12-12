#ifndef FILTERS_H
#define FILTERS_H

#include <string>

struct Filters {
    std::string contains;        // line must contain substring
    std::string startsWith;      // line starts with...
    std::string endsWith;        // line ends with...
    std::string severity;        // ERROR/WARN/INFO etc.

    bool apply(const std::string& line) const;
};

#endif
