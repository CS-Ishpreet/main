#include <graphics.h>
#include <math.h>
#include <conio.h>
#include <iostream>
using namespace std;


void drawLineDDA(int x1, int y1, int x2, int y2) {
    float dx = x2 - x1;
    float dy = y2 - y1;
    float steps = abs(dx) > abs(dy) ? abs(dx) : abs(dy);
    float xInc = dx / steps;
    float yInc = dy / steps;


    float x = x1;
    float y = y1;


    for (int i = 0; i <= steps; i++) {
        putpixel(round(x), round(y), WHITE);
        x += xInc;
        y += yInc;
    }
}


int main() {
    using namespace std;
    cout << "Enrollment NO. 0108CS231006\n";
    cout << "Name Abhishek Gupta\n"<<"hit any key to exit";
    int gd = DETECT, gm;
    initgraph(&gd, &gm, NULL);


    drawLineDDA(100, 100, 300, 200);


    getch();
    closegraph();
    return 0;
}
