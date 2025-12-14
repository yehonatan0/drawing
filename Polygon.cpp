#include "Polygon.h"
#include <string>
#include <iostream>

Polygon::Polygon(const std::string& name, const std::string& type): Shape(name, type)
{
	
}

Polygon::~Polygon()
{
}

double Polygon::getArea() const
{
	double area = 0;
	int point_size = _points.size();
	for (int i = 0; i < point_size; ++i)
	{
		const Point& p1 = _points[i];
		const Point& p2 = _points[(i + 1) % point_size];
		area += (p1.x * p2.y) - (p2.x * p1.y);
	}
	return std::abs(area) / 2.0;
}

double Polygon::getPerimeter() const 
{
	double perimeter = 0;
	int n = _points.size();
	for (int i = 0; i < n; ++i) 
	{
		const Point& p1 = _points[i];
		const Point& p2 = _points[(i + 1) % n];
		double dx = p2.x - p1.x;
		double dy = p2.y - p1.y;
		perimeter += std::sqrt(dx * dx + dy * dy);
	}
	return perimeter;
}


void Polygon::printDetails() const 
{
    std::cout << "Polygon: " << getName() << "\n";
    std::cout << "Type: " << getType() << "\n";
    std::cout << "Area: " << getArea() << "\n";
    std::cout << "Perimeter: " << getPerimeter() << "\n";
    std::cout << "Points:\n";
	for (int i = 0; i < _points.size(); i++) 
	{
		const Point& p = _points[i];
	}
}

void Polygon::move(Point other) 
{
	for (auto& p : _points) 
	{
		p.x += other.x;
		p.y += other.y;
	}
}



void Polygon::draw(const Canvas& canvas) 
{
	canvas.draw_polygon(_points);
}

void Polygon::clearDraw(const Canvas& canvas) 
{
	Canvas.clear_polygon(_points);
}




std::vector<Point> Polygon::getPoints() const
{
	return this->_points;
}
