#include "Polygon.h"
#include <string>
#include <iostream>

Polygon::Polygon(const std::string& type, const std::string& name)
{
	this._type = type;
	this._name = name;
}

Polygon::~Polygon()
{
}

std::vector<Point> Polygon::getPoints() const
{
	return std::vector<Point>();
}
