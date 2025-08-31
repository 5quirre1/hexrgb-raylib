#ifndef HEXRGB_H
#define HEXRGB_H

#include "raylib.h"
#include <string>
#include <sstream>

// convetrt my beloved # color codes into disgusting rgb confusing disgusting2 color code yuck
inline Color fixColors(const std::string& hex) {
    Color color = {0, 0, 0, 255}; // default

    if (hex.size() != 7 || hex[0] != '#') return color; //not real

    unsigned int r, g, b;
    std::istringstream(hex.substr(1,2)) >> std::hex >> r;
    std::istringstream(hex.substr(3,2)) >> std::hex >> g;
    std::istringstream(hex.substr(5,2)) >> std::hex >> b;

    color.r = static_cast<unsigned char>(r);
    color.g = static_cast<unsigned char>(g);
    color.b = static_cast<unsigned char>(b);

    return color;
}

#endif
