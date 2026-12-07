#include "essential.h"
#include <string>
#include <vector>

Vector2 sizeGrid;

std::vector<std::vector<std::string>>pixelMatrix;

std::string color = "\033[31m";

void initMatrix(int x, int y){
    
    pixelMatrix.resize(y);
    
    for(int i = 0; i < y; i++){
        pixelMatrix[i].assign(x, ".");
        
    }
    
    
}