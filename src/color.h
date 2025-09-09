#ifndef COLOR_H
#define COLOR_H

#include "vec3.h"
#include <iostream>

using color = vec3;

void write_color(std::ostream& out, const color& pixel_color) {
    auto r = pixel_color.x();
    auto g = pixel_color.y();
    auto b = pixel_color.z();

    int ir = 255.999 * r;
    int ig = 255.999 * g;
    int ib = 255.999 * b;

    out << ir << ' ' << ig << ' ' << ib << '\n';
}

#endif // COLOR_H
