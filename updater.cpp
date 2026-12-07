#include "updater.h"
#include "statusProgram.h"
#include <conio.h>
#include <iostream>

void updater(){
    
    
    if(_kbhit()){
        int ch = _getch();
        
        
        if(ch == 27){
        
            if(editorStatus == EDITOR){
                editorStatus = PALETTE;
            }else if(editorStatus == PALETTE){
                editorStatus = EDITOR;
            }
            
            std::cout << "\033[3J\033[2J\033[H";
        
        }
    
    }
    
    
}