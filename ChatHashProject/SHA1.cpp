#include "SHA1.h"
#include <sstream>
#include <functional>

std::string sha1(const std::string& input) {
    std::hash<std::string> hasher;
    size_t hash = hasher(input);

    std::stringstream ss;
    ss << std::hex << hash;
    return ss.str();
}