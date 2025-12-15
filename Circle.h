#pragma once

#include "Shape.h"
#include "Point.h"
#include <iostream>

#define PI 3.14

class Circle : public Shape
{
public:

	// Constructor
	Circle(const Point& center,double radius,const std::string& type,const std::string& name);


	// Destructor
	~Circle()  override;

	// Getters
	Point getCenter() const;
	double getRadius() const;

	// Methods
	void draw(const Canvas& canvas) override;
	void clearDraw(const Canvas& canvas) override;

	// add fields
	// override functions if need (virtual + pure virtual)
	double getArea() const override;

	double getPerimeter() const override;


protected:
	Point _center;
	double _radius;
};