#ifndef LINE_H
#define LINE_H

#include "Point.h"



class Line: public Point {
public:
    Line(int x1=0, int y1=0, int x2=0, int y2=0)
        : Point(x1,y1), _p2(x2,y2) {};

    int getX2() const { return _p2.getX(); }
    int getY2() const { return _p2.getY(); }
    std::pair<int, int> get2() const {return _p2.get();}

    int setX2(int x2) { _p2.setX(x2); return _p2.getX(); }
    int setY2(int y2) { _p2.setY(y2); return _p2.getY(); }
    std::pair<int, int> set2(int x2, int y2) { _p2.set(x2, y2); return _p2.get();}

    int moveX2(int dx) { _p2.moveX(dx); return _p2.getX(); }
    int moveY2(int dy) { _p2.moveY(dy); return _p2.getY(); }
    std::pair<int, int> move2(int dx, int dy) { _p2.move(dx, dy); return _p2.get();}

private:
    Point _p2;

};

#endif // LINE_H