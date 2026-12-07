#include "global.h"
#include "essential.h"
#include "cursor.h"
#include "statusProgram.h"
#include <iostream>
#include <string>
#include "conio.h"
#include "exporter.h"
#include "palette.h"

exportData dataImage;

void updateEditor(){
    
    int ch = _getch();

    if(ch == 13){

        pixelMatrix[cursorPos.y][cursorPos.x] = color + "█\033[0m";
        
        dataImage.colorPixel.r = RGBvalues.r;
        dataImage.colorPixel.g = RGBvalues.g;
        dataImage.colorPixel.b = RGBvalues.b;
        
        dataImage.posPixel.x = cursorPos.x;
        dataImage.posPixel.y = cursorPos.y;
        
        listPixel.push_back(dataImage);
        
        
        
    }else if(ch == 69 || ch == 101){
        system("cls");
        std::cout << "FILE NAME: ";
        std::string o = "";
        std::cin >> o;
        
        imageExport(sizeGrid.x, sizeGrid.y, o);
        
        
    }else if(ch == 27){
        editorStatus = PALETTE;
        system("cls");
        
    }else if(ch == 224 || ch == 0){
        int key = _getch();
        
        switch(key){
            case 72: //SU
                if(cursorPos.y != 0) cursorPos.y--;   
            break;

            case 80: //GIU
            
                if(cursorPos.y != sizeGrid.y-1) cursorPos.y++;
            break;
            
            case 75: //SINISTRA
            
                if(cursorPos.x != 0) cursorPos.x--;
            break;
            
            case 77: //DESTRA
                if(cursorPos.x != sizeGrid.x-1) cursorPos.x++;
            break;
 
        }

    }

    
}

void drawEditor(){
    
    
    
    for(int i = 0; i < sizeGrid.y; i++){
    
        for(int j = 0; j < sizeGrid.x; j++){
            
            if(i == cursorPos.y && j == cursorPos.x){
                std::cout << "█";
            }else{
                std::cout << pixelMatrix[i][j];
            }
            
            
        }
        
        std::cout << "\n";
        
        
    }
    //std::cout << cursorPos.x << " " << cursorPos.y << std::endl;
    std::cout << "\033[H" << std::flush;
    

    
}