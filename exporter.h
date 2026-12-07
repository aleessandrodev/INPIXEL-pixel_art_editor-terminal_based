#pragma once
#include "essential.h"
#include <vector>
#include <string>

struct exportData{
    Vector2 posPixel;
    RGB colorPixel;
    
};

extern std::vector<exportData> listPixel;

void imageExport(int width, int height, std::string name);