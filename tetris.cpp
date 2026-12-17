//BSCS26068

#include "picture.h"
#include "raylib.h"
#include "helper.h"
#include <iostream>
using namespace std;

Picture img; // Draw everything into this Picture and display() will show it in a window.
void Block(Picture& img,int xpos1,int ypos1){
int row=xpos1;
while(row<xpos1+30){
    int col=ypos1;
    while(col<ypos1+30)
{

    img.pic[row][col][0]=255;
    img.pic[row][col][1]=255;
    img.pic[row][col][2]=255;
    col++;
}
row++;
}
}

void Gridmake(Picture& img)
{int y=0;
    while(y<img.H)
    {
int x=0;
while(x<img.W){
int sum =img.pic[y][x][0]+ img.pic[y][x][1]+ img.pic[y][x][2];
int pix=sum/3;
img.pic[y][x][0]=120;
img.pic[y][x][1]=120;
img.pic[y][x][2]=120;

x++;
}


y=y+30;
}

int x=0;
        while (x<img.W)
        {
int y=0;
while(y<img.H){

img.pic[y][x][0]=120;
img.pic[y][x][1]=120;
img.pic[y][x][2]=120;

y++;
}   x=x+30;
}

}


int main() {
    img.W = 300;
    img.H = 600;

    cout << "Q: quit\n";

int col=0;
int row=0;
    while (display(img, 60))
     {
       


        if (is_key_pressed('Q'))
         {
            close_display();   // display() returns false next time, so the loop ends
        }
        
         if (is_key_pressed('B'))
         {
            Block(img,30,30);
             Block(img,60,30);
              Block(img,90,30);
               Block(img,120,30);
        }

        if (is_key_pressed(262))
        { col++; }  
        if (is_key_pressed(263))
        { col--; }   
        if (is_key_pressed(264))
        { row++; }  

        
        Gridmake(img);
        Block(img,row*30,col*30);
        // Your game goes here.
    }


    return 0;
}


/*
Build and run on Windows (in the w64devkit terminal that comes with the raylib installer):
g++ tetris.cpp helper.cpp -o tetris_app.exe -IC:/raylib/raylib/src -LC:/raylib/raylib/src -lraylib -lopengl32 -lgdi32 -lwinmm
./tetris_app.exe

Build and run on macOS:
g++ -std=c++17 tetris.cpp helper.cpp -o tetris_app -I$(brew --prefix)/include -L$(brew --prefix)/lib -lraylib
./tetris_app

Build and run on Linux:
g++ -std=c++17 -O2 tetris.cpp helper.cpp -o tetris_app -lraylib -lGL -lm -lpthread -ldl -lrt -lX11
./tetris_app
*/
