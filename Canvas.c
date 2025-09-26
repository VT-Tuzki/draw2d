#include "Canvas.h"

//private
std::pair<int, int> Canvas::calcPoint(int x, int y) {
    if (_coordinate == CARTESIAN) {
        x = x + _zeroX;
        y = _zeroY - y;
    } else {
        x = x - _zeroX;
        y = y - _zeroY;
    }
    return std::pair(x, y);
}

//public
int Canvas::addPoint(int x, int y) {
    auto [px, py] = calcPoint(x, y);
    if (px >= 0 && px < _width && py >= 0 && py < _height) {
        _buffer[py][px] = '*';
        return 0;
    }
    return -1;
}

int Canvas::addPoint(const Point& p) {
    return addPoint(p.getX(), p.getY());
}

int Canvas::addLine(int x1, int y1, int x2, int y2) {
    auto [px1, py1] = calcPoint(x1, y1);
    auto [px2, py2] = calcPoint(x2, y2);

    int dx = abs(px2 - px1), sx = px1 < px2 ? 1 : -1;
    int dy = -abs(py2 - py1), sy = py1 < py2 ? 1 : -1;
    int err = dx + dy, e2; /* error value e_xy */

    while (true) {
        if (px1 >= 0 && px1 < _width && py1 >= 0 && py1 < _height) {
            _buffer[py1][px1] = '*';
        }
        if (px1 == px2 && py1 == py2) break;
        e2 = 2 * err;
        if (e2 >= dy) { err += dy; px1 += sx; } /* e_xy+e_x > 0 */
        if (e2 <= dx) { err += dx; py1 += sy; } /* e_xy+e_y < 0 */
    }
    return 0;
}

int Canvas::addLine(const Point& p1, const Point& p2) {
    return addLine(p1.getX(), p1.getY(), p2.getX(), p2.getY());
}

int Canvas::addLine(const Line& l) {
    return addLine(l.getX(), l.getY(), l.getX2(), l.getY2());
}


int Canvas::clear() {
    for (int i = 0; i < _height; ++i) {
        std::fill(_buffer[i].begin(), _buffer[i].end(), ' ');
    }
    return 0;
}

int Canvas::display() {
    if (_frame == 1) {
        // 输出上边框
        std::cout << '+';
        for (int j = 0; j < _width; j++) std::cout << '-';
        std::cout << '+' << std::endl;
        // 输出内容和左右边框
        for (int i = 0; i < _height; i++) {
            std::cout << '|';
            for (int j = 0; j < _width; j++) {
                std::cout << _buffer[i][j];
            }
            std::cout << '|' << std::endl;
        }
        // 输出下边框
        std::cout << '+';
        for (int j = 0; j < _width; j++) std::cout << '-';
        std::cout << '+' << std::endl;
    } else {
        for (int i = 0; i < _height; i++) {
            for (int j = 0; j < _width; j++) {
                std::cout << _buffer[i][j];
            }
            std::cout << std::endl;
        }
    }
    return 0;
}

void Canvas::displayLog(FILE *__stream) {
    if (_frame == 1) {
        // 输出上边框
        fprintf(__stream, "+");
        for (int j = 0; j < _width; j++) fprintf(__stream, "-");
        fprintf(__stream, "+\n");
        // 输出内容和左右边框
        for (int i = 0; i < _height; i++) {
            fprintf(__stream, "|");
            for (int j = 0; j < _width; j++) {
                fprintf(__stream, "%c", _buffer[i][j]);
            }
            fprintf(__stream, "|\n");
        }
        // 输出下边框
        fprintf(__stream, "+");
        for (int j = 0; j < _width; j++) fprintf(__stream, "-");
        fprintf(__stream, "+\n");
    } else {
        for (int i = 0; i < _height; i++) {
            for (int j = 0; j < _width; j++) {
                fprintf(__stream, "%c", _buffer[i][j]);
            }
            fprintf(__stream, "\n");
        }
    }
}
