#include "Point.h"
#include <string>
#include <iostream>
#include <cmath>

Point::Point()
{
	this->x = 0.0;
	this->y = 0.0;
}

Point::Point(const double& x, const double& y)
{
	this->x = x;
	this->y = y;
}


Point::~Point()
{
}

Point Point::operator+(const Point& other) const
{
	return Point(this->x + other.x, this->y + other.y);
}

Point& Point::operator+=(const Point& other)
{
	this->x += other.x;
	this->y += other.y;
	return *this;
}

double Point::getX() const
{
	return this->x;
}

double Point::getY() const
{
	return this->y;
}

double Point::distance(const Point& other) const
{
	double dx = x - other.x;
	double dy = y - other.y;
	return std::sqrt(dx * dx + dy * dy);
}





