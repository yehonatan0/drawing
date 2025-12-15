#include "Triangle.h"


Triangle::Triangle(const Point& a, const Point& b, const Point& c, const std::string& type, const std::string& name) : Polygon(type, name)
{
	this->_points = { a, b, c };
}

void Triangle::draw(const Canvas& canvas)
{
	canvas.draw_triangle(_points[0], _points[1], _points[2]);
}

void Triangle::clearDraw(const Canvas& canvas)
{
	canvas.clear_triangle(_points[0], _points[1], _points[2]);
}

double Triangle::getArea() const
{
    double ab = _points[0].distance(_points[1]);
    double bc = _points[1].distance(_points[2]);
    double ca = _points[2].distance(_points[0]);

    double s = (ab + bc + ca) / 2.0;

    return std::sqrt(s * (s - ab) * (s - bc) * (s - ca));
}

double Triangle::getPerimeter() const
{
    double ab = _points[0].distance(_points[1]);
    double bc = _points[1].distance(_points[2]);
    double ca = _points[2].distance(_points[0]);

    double p = ab + bc + ca;

	return p;
}

