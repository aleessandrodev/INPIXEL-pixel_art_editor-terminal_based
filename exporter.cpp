#define STB_IMAGE_WRITE_IMPLEMENTATION
#include "stb_image_write.h"
#include "exporter.h"
#include <vector>
#include <string>
#include <cstdint>

std::vector<exportData>listPixel;

void imageExport(int width, int height, std::string name){
    
    int channels = 3;
    
    std::vector<uint8_t> canvas(width * height * channels, 0);
    
    for(auto& pixel : listPixel){
    
        
        if(pixel.posPixel.x >= 0 && pixel.posPixel.x < width && pixel.posPixel.y >= 0 && pixel.posPixel.y < height){
            
                int index = (pixel.posPixel.y * width + pixel.posPixel.x) * channels;
                
                canvas[index] = pixel.colorPixel.r;
                canvas[index+1] = pixel.colorPixel.g;
                canvas[index+2] = pixel.colorPixel.b;
            
        }
        
    }
    
    std::string filename = name + ".png";
    stbi_write_png(filename.c_str(), width, height, channels, canvas.data(), width * channels);
    
}