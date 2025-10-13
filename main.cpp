//*************************************************************
//
//Danil Alieinikov
//H00880905
//CSC122-01
//
//I certify that this is my work and where appropriate an extension
//of the starter code provided by the assignment
//*************************************************************

#include <iostream>
#include <vector>
#include <memory>
#include "Shape.h"
#include "Line.h"

int main() {
    std::vector<std::shared_ptr<Shape>> shapes;
    int choice;

    do {
        std::cout << "\nMain Menu\n";
        std::cout << "1. Create Line\n";
        std::cout << "2. List Shape Names\n";
        std::cout << "3. Print All Shape Info\n";
        std::cout << "4. Delete Shape\n";
        std::cout << "5. Exit\n";
        std::cout << "Enter choice: ";
        std::cin >> choice;

        if (choice == 1) {
            float x1, y1, z1, x2, y2, z2;
            std::cout << "Enter start point (x y z): ";
            std::cin >> x1 >> y1 >> z1;
            std::cout << "Enter end point (x y z): ";
            std::cin >> x2 >> y2 >> z2;

            Point p1(x1, y1, z1), p2(x2, y2, z2);
            shapes.push_back(std::make_shared<Line>(p1, p2));

        } else if (choice == 2) {
            for (size_t i = 0; i < shapes.size(); ++i)
                std::cout << i << ": " << shapes[i]->GetName() << "\n";

        } else if (choice == 3) {
            for (const auto& shape : shapes)
                shape->Print();

        } else if (choice == 4) {
            int index;
            std::cout << "Enter index to delete: ";
            std::cin >> index;
            if (index >= 0 && index < shapes.size())
                shapes.erase(shapes.begin() + index);
        }

    } while (choice != 5);

    return 0;
}
