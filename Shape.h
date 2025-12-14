#pragma once
#include "Point.h"
#include "Canvas.h"
#include <string>

class Shape
{
public:

	// Constructor
	Shape(const std::string& name,const std::string& type);

	// Destructor
	virtual ~Shape() = default;

	// Getters
	std::string getType() const;
	std::string getName() const;

	virtual double getArea() const = 0;
	virtual double getPerimeter() const = 0;

	virtual void move(Point other) = 0;
	virtual void printDetails() const = 0;

	virtual void draw(const Canvas& canvas) = 0;
	virtual void clearDraw(const Canvas& canvas) = 0;

private:
	std::string _name;
	std::string _type;
};