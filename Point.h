#pragma once

class Point
{
public:

	// Constructors
	Point(); // initialize values to 0
	Point(const double& x,const double& y);

	// Destructor
	virtual ~Point() = default;

	// Operators
	Point operator+(const Point& other) const;
	Point& operator+=(const Point& other);

	// Getters
	double getX() const;
	double getY() const;

	// Methods
	double distance(const Point& other) const;

private:
	double x;
	double y;
};