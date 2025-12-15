#pragma once
#include "Shape.h"
#include "Canvas.h"
#include <vector>
#include <iostream>
#include <vector>
#include "Polygon.h"
#include "Rectangle.h"

class Menu
{
public:

	Menu();
	~Menu();


	// more functions..

private:
	std::vector<std::unique_ptr<Shape>> _shapes;
	Canvas _canvas;
	// define a vector that contains the shapes

	void displayOptions() const;

	void handleUserInput(int choice);

	void addShape();

	void createRectangle();

	void clearScreen();

};
