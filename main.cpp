/*Aiden Watt Assignemnt 8 
 *
 * Inheritance stuffs pretty muich right?
 *
 * AI USE: not that much this time just syntaxing cout is pretty easy ive got it now
 * as for the .h files needed help on those but pretty simple ideas
 * IDK just bog standard object orentated programming here
 *
*/
#include <iostream>
#include "Electric_Field.h"
#include "Magnetic_Field.h"

int main()
{
        //Electric field section
        Electric_Field E_default;
        E_default.setx(2.0);
        E_default.sety(3.0);
        E_default.setz(6.0);

        Electric_Field E_components(1e5, 10.9, 1.7e2);

        std::cout << "Electric Field Default: ";
        E_default.printMagnitude();
        std::cout << "Electric Field Components: ";
        E_components.printMagnitude();

        std::cout << "Electric Field Default Magnitude: " << E_default.calculateMagnitude() << std::endl;
        std::cout << "Electric Field Components Magnitude: " << E_components.calculateMagnitude() << std::endl;
        std::cout << "Electric Field Default Inner Product: " << E_default.calculateInnerProduct() << std::endl;
        std::cout << "Electric Field Components Inner Product: " << E_components.calculateInnerProduct() << std::endl;

        //Magnetic Field Secont
        Magnetic_Field B_default;
        B_default.setx(2.0);
        B_default.sety(3.0);
        B_default.setz(6.0);

        Magnetic_Field B_components(1e5, 10.9, 1.7e2);

        std::cout << std::endl << "Magnetic Field Default: ";
        B_default.printMagnitude();
        std::cout << "Magnetic Field Components: ";
        B_components.printMagnitude();

        std::cout << "Magnetic Field Default Magnitude: " << B_default.calculateMagnitude() << std::endl;
        std::cout << "Magnetic Field Components Magnitude: " << B_components.calculateMagnitude() << std::endl;

        std::cout << "Magnetic Field Default ";
        B_default.calculateUnitVector();
        std::cout << "Magnetic Field Components ";
        B_components.calculateUnitVector();

        //Laws MMath
        E_components.calculateField(1e-6, 0.1);
        std::cout << std::endl << "E from Gauss's law (Q = 1e-6 C, r = 0.1 m): "
                  << E_components.getCalculatedField() << " N/C" << std::endl;

        B_components.calculateField(10, 0.05);
        std::cout << "B from Ampere's law (I = 10 A, r = 0.05 m): "
                  << B_components.getCalculatedField() << " T" << std::endl;

        //Overloading
        Electric_Field E_sum;
        E_sum = E_default + E_components;
        std::cout << std::endl << "E_default + E_components = " << E_sum << std::endl;

        Magnetic_Field B_sum;
        B_sum = B_default + B_components;
        std::cout << "B_default + B_components = " << B_sum << std::endl;

        return 0;
}
