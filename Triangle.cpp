#include "Triangle.h"


Triangle::Triangle(const Point& a, const Point& b, const Point& c, const std::string& type, const std::string& name) : Polygon(type, name)
{

    double x1 = a.getX(), y1 = a.getY();
    double x2 = b.getX(), y2 = b.getY();
    double x3 = c.getX(), y3 = c.getY();

    if ((x2 - x1) * (y3 - y1) == (y2 - y1) * (x3 - x1))
    {
        std::cerr << "Error: The given points are in a strghit line" << std::endl;
        exit(1);
    }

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

