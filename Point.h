
#ifndef POINT_H
#define POINT_H
#include <utility>

class Point {

public:
    Point(int x=0, int y=0): _x{x}, _y{y} {};

    int getX() const { return _x; }
    int getY() const { return _y; }
    std::pair<int, int> get() const {return std::pair(_x,_y);}

    int setX(int x) { _x = x; return _x; }
    int setY(int y) { _y = y; return _y; }
    std::pair<int, int> set(int x, int y) { _x = x; _y = y; return std::pair(_x, _y);}

    int moveX(int dx) { _x += dx; return _x; }
    int moveY(int dy) { _y += dy; return _y; }
    std::pair<int, int> move(int dx, int dy) { _x += dx; _y += dy; return std::pair(_x, _y);}

private:
    int _x;
    int _y;
};

#endif // POINT_H