#include "palette.h"
#include "global.h"
#include "essential.h"
#include <conio.h>
#include <iostream>
#include "statusProgram.h"


int RGBwich = 0;

RGB RGBvalues;

void initColor(){

        RGBvalues.r = 255;
        RGBvalues.g = 0;
        RGBvalues.b = 0;
        
        color = "\033[38;2;" + std::to_string(RGBvalues.r) + ";" + std::to_string(RGBvalues.g) + ";" + std::to_string(RGBvalues.b) + "m";
}



void updatePalette(){
    int ch = _getch();
    if(ch == 27){
        editorStatus = EDITOR;
        system("cls");
        
    }else if(ch == 224 || ch == 0){
        int key = _getch();
        
        switch(key){
            case 72: //SU
                
                
                if(RGBwich == 0){
                    if(RGBvalues.r != 255) RGBvalues.r++;
                }
                else if(RGBwich == 1){
                    if(RGBvalues.g != 255)RGBvalues.g++;
                }
                else if(RGBwich == 2){
                    
                    if(RGBvalues.b != 255)RGBvalues.b++;
                }
                
            break;

            case 80: //GIU
            
                if(RGBwich == 0){
                    if(RGBvalues.r != 0) RGBvalues.r--;
                }
                else if(RGBwich == 1){
                    if(RGBvalues.g != 0)RGBvalues.g--;
                }
                else if(RGBwich == 2){
                    
                    if(RGBvalues.b != 0)RGBvalues.b--;
                }
                
            break;
            
            case 75: //SINISTRA
            
                if(RGBwich != 0) RGBwich--;
                else RGBwich = 2;
                
            break;
            
            case 77: //DESTRA
                
                if(RGBwich != 2) RGBwich++;
                else RGBwich = 0;
                
            break;
 
        }

    }
    
    
}


void drawPalette(){
    
    
    
    if(RGBwich == 0){
        std::cout << "\033[4mR\033[24m: " << RGBvalues.r;
        std::cout << " | ";
        std::cout << "G: " << RGBvalues.g;
        std::cout << " | ";
        std::cout << "B: " << RGBvalues.b;
    }else if(RGBwich == 1){
        std::cout << "R: " << RGBvalues.r;
        std::cout << " | ";
        std::cout << "\033[4mG\033[24m: " << RGBvalues.g;
        std::cout << " | ";
        std::cout << "B: " << RGBvalues.b;
    }else if(RGBwich == 2){
        std::cout << "R: " << RGBvalues.r;
        std::cout << " | ";
        std::cout << "G: " << RGBvalues.g;
        std::cout << " | ";
        std::cout << "\033[4mB\033[24m: " << RGBvalues.b;
        
    }
    
    color = "\033[38;2;" + std::to_string(RGBvalues.r) + ";" + std::to_string(RGBvalues.g) + ";" + std::to_string(RGBvalues.b) + "m";
    
    std::cout << "\n" << "YOUR COLOR: "  << color + "█\033[0m";
    
    std::cout << "\033[H";
    
    
}