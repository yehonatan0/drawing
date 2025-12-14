#pragma once

#include "Shape.h"
#include <vector>

class Polygon : public Shape
{
public:

	// Constructor
	Polygon(const std::string& name,const std::string& type);

	// Destructor
	~Polygon() override;

	// Methods

	// Getters
	std::vector<Point> getPoints() const;

	// override functions if need (virtual + pure virtual)

	double getArea() const override;

	double getPerimeter() const override;

	void printDetails() const override;

	void move(Point other) override;

	void draw(const Canvas& canvas) override;

	void clearDraw(const Canvas& canvas) override;


protected:
	std::vector<Point> _points;
};