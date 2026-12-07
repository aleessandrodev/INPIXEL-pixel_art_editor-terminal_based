#include <iostream>
#include "statusProgram.h"
#include "editor.h"
#include "global.h"
#include "updater.h"
#include "palette.h"
#include <windows.h>

int main(int argc, char **argv)
{
    
    std::cout << "Hight: ";
    std::cin >> sizeGrid.y;
    std::cout << "Width: ";
    std::cin >> sizeGrid.x;
    
    initMatrix(sizeGrid.x, sizeGrid.y);
    initColor();
    
    system("cls");
    
    SetConsoleOutputCP(CP_UTF8);
	
    while(true){
        
        //updater();
        switch(editorStatus){
        
            case EDITOR:
                drawEditor();
                updateEditor();
                
                
                break;
            case PALETTE:
                drawPalette();
                updatePalette();
                
                
                break;
        
        
        }
    }
    
    
	return 0;
}
