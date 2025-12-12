#include "Filters.h"

bool Filters::apply(const std::string& line) const {
    if (!contains.empty() && line.find(contains) == std::string::npos)
        return false;

    if (!startsWith.empty() && line.rfind(startsWith, 0) != 0)
        return false;

    if (!endsWith.empty() && 
        !(line.size() >= endsWith.size() &&
          line.compare(line.size() - endsWith.size(), endsWith.size(), endsWith) == 0))
        return false;

    if (!severity.empty() && line.find(severity) == std::string::npos)
        return false;

    return true;
}
