#include "Canvas.h"
#include "Point.h"
#include "Line.h"

#include <iostream>

int main() {
    Canvas canvas(0, 0, 20, 10);
    canvas.setDrawMode(POINTS);
    canvas.setCoordinate(SCREEN);
    canvas.setFrame(FRAME);
    // for(int i=0; i<10; i++) {
    //     canvas.addPoint(i, i);
    // }

    Line a(0, 0, 10, 10);
    Point b1(10, 0);
    Point b2(0, 10);
    canvas.addLine(a);

    canvas.addLine(b1, b2);
    // canvas.addLine(0, 0, 10, 10);
    // canvas.addLine(10, 0, 0, 10);
    // canvas.addLine(-10, -5, 10, 5);
    // canvas.addTriangle(-5, -5, 0, 5, 5,
    //                     -5);
    canvas.display();
    canvas.clear();

    // canvas.setCoordinate(CARTESIAN);
    // canvas.setZeroX(10);
    // canvas.setZeroY(5);

    // canvas.addPoint(0,0);
    // canvas.addPoint(1,1);
    // canvas.addPoint(-1,-1);
    // canvas.addPoint(5,5);
    // canvas.addPoint(-5,-5);
    // canvas.addPoint(-4,-4);
    // Point a(-3,3);
    // canvas.addPoint(a);
    // canvas.display();
    return 0;
}