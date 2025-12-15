#include "Circle.h"







Circle::Circle(const Point& center, double radius, const std::string& type, const std::string& name) : Shape(name, type)
{
	if (radius <= 0)
	{
		std::cerr << "Error: Source and destination points cannot be the same." << std::endl;
		exit(1);
	}
	this->_center = center;
	this->_radius = radius;
}

Circle::~Circle()
{
}

Point Circle::getCenter() const
{
	return this->_center;
}

double Circle::getRadius() const
{
	return this->_radius;
}




void Circle::draw(const Canvas & canvas)
{
	canvas.draw_circle(getCenter(), getRadius());
}

void Circle::clearDraw(const Canvas& canvas)
{
	canvas.clear_circle(getCenter(), getRadius());
}

double Circle::getArea() const
{
	return PI * getRadius() * getRadius();
}

double Circle::getPerimeter() const
{
	return 2 * PI * getRadius();
}





