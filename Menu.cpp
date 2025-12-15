#include "Menu.h"

Menu::Menu()
{

	std::cout << "1. Add New Shape " << std::endl;
    std::cout << "0. Exit" << std::endl;
}

Menu::~Menu()
{
}

void Menu::handleUserInput(int choice)
{
    switch (choice) 
    {
    case 1:
    {
        std::string name;
        double length, width;
        double x, y;

        std::cout << "enter the shape name: ";
        std::cin >> name;

        std::cout << "enter the top left corner [x y] length and width: ";
        std::cin >> x >> y >> length >> width;

        Point topLeft(x, y);

        auto rect = std::make_unique<myShapes::Rectangle>(topLeft, length, width, "Rectangle", name);

        rect->draw(_canvas);

        _shapes.push_back(std::move(rect));
        break;
    }
        case 2:
       
            break;
        case 0:
            std::cout << "Good bye" << std::endl;
            break;
        default:
            std::cout << "Invalid choice please try again" << std::endl;
            break;
    }
}