#include "Rectangle.h"



myShapes::Rectangle::Rectangle(const Point& a, const double length, const double width, const std::string& type, const std::string& name) : Polygon(name, type)
{
	if (length <= 0 || width <= 0)
	{
		std::cerr << "Error: Rectangle dimensions must be positive." << std::endl;
		exit(1);
	}

	Point topLeft = a;
	Point topRight = Point(a.getX() + length, a.getY());
	Point bottomRight = Point(a.getX() + length, a.getY() + width);
	Point bottomLeft = Point(a.getX(), a.getY() + width);
	_points = { topLeft, topRight, bottomRight, bottomLeft };
}

myShapes::Rectangle::~Rectangle()
{
}

void myShapes::Rectangle::draw(const Canvas& canvas)
{
	canvas.draw_rectangle(_points[0], _points[1]);
}

void myShapes::Rectangle::clearDraw(const Canvas& canvas)
{
	canvas.clear_rectangle(_points[0], _points[1]);
}

double myShapes::Rectangle::getArea() const
{
	double length = _points[1].distance(_points[0]);
	double width = _points[3].distance(_points[0]);
	return length * width;
}

double myShapes::Rectangle::getPerimeter() const
{
	double length = _points[1].distance(_points[0]);
	double width = _points[3].distance(_points[0]);
	return 2 * (length + width);
}

