#include <graphics.h>
#include <iostream>

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, NULL);

    circle(100, 100, 50);

    std::cout << "ENROLLMENT NO: 0108CS231059" << std::endl;
    std::cout << "Name: Ishpreet Singh " << std::endl;

    delay(40000);
    

    closegraph();
    return 0;
}
