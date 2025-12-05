#include "Shape.h"
#include <string>
#include <iostream>

Shape::Shape(const std::string& name, const std::string& type)
{
	this->_name = name;
	this->_type = type;
}

Shape::~Shape()
{
}


