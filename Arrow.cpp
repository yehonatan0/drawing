#include "Arrow.h"
#include <string>
#include <iostream>

Arrow::Arrow(const Point& a, const Point& b, const std::string& type, const std::string& name) : Shape(name, type)
{
	if (a.getX() == b.getX() && a.getY() == b.getY())
	{
		std::cerr << "Error: Source and destination points cannot be the same." << std::endl;
		exit(1);
	}
	this->_source = a;
	this->_destination = b;
}

Arrow::~Arrow()
{
}

Point Arrow::getSource()
{
	return this->_source;
}

Point Arrow::getDestination()
{
	return this->_destination;
}

void Arrow::draw(const Canvas& canvas)
{
	canvas.draw_arrow(_source, _destination);
}
void Arrow::clearDraw(const Canvas& canvas)
{
	canvas.clear_arrow(_source, _destination);
}

double Arrow::getArea() const
{
	return 0.0;
}

double Arrow::getPerimeter() const
{
	return _source.distance(_destination);
}


