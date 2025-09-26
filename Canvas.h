#ifndef CANVAS_H
#define CANVAS_H

#include "CanvasBasic.h"
#include "Point.h"
#include "Line.h"

#include <vector>
#include <iostream>

class Canvas {
public:
    Canvas(int _zeroX=0, int _zeroY=0, int _width=100, int _height=100)
        : _zeroX{_zeroX}, _zeroY{_zeroY}, _width{_width}, _height{_height} {
            _drawmode = POINTS;
            _coordinate = SCREEN;
            _frame = NOFRAME;
            _buffer.resize(_height, std::vector<char>(_width, ' '));
        };
    int getDrawMode() const { return _drawmode; }
    int getCoordinate() const { return _coordinate; }
    int getZeroX() const { return _zeroX; }
    int getZeroY() const { return _zeroY; }
    int getWidth() const { return _width; }
    int getHeight() const { return _height; }
    int getFrame() const { return _frame; }

    void setDrawMode(drawmode mode) { _drawmode = mode; }
    void setCoordinate(coordinate coord) { _coordinate = coord; }
    void setZeroX(int x) { _zeroX = x; }
    void setZeroY(int y) { _zeroY = y; }
    void setWidth(int w) { _width = w; }
    void setHeight(int h) { _height = h; }
    void setFrame(frame f) { _frame = f; }

    int addPoint(int x, int y);
    int addPoint(const Point& p);

    int addLine(int x1, int y1, int x2, int y2);
    int addLine(const Point& p1, const Point& p2);
    int addLine(const Line& l);

    int addTriangle(int x1, int y1, int x2, int y2, int x3, int y3);
    int addTriangle(const Point& p1, const Point& p2, const Point& p3);


    void loop();
    int clear();
    int display();
    void displayLog(FILE *__stream);

private:
    drawmode _drawmode;   //0: points, 1: lines
    coordinate _coordinate;     //0: Cartesian, 1: Screen
    int _zeroX;
    int _zeroY;
    int _width;
    int _height;
    frame _frame; //0: no frame, 1: frame
    std::pair<int, int> calcPoint(int x, int y);
    std::vector<std::vector<char>> _buffer;
};

#endif // CANVAS_H