#include <iostream>
#include "FloatPower.h"

int main() {
    try {
        std::cout << "--- Тестування конструкторів ---" << std::endl;
        FloatPower fp1;
        FloatPower fp2(2.5, 3.0);
        FloatPower fp3 = fp2;

        std::cout << "fp1: " << fp1 << std::endl;
        std::cout << "fp2: " << fp2 << std::endl;
        std::cout << "fp3: " << fp3 << std::endl;

        fp1 = fp2;
        std::cout << "\nПісля fp1 = fp2, fp1: " << fp1 << std::endl;

        std::cout << "\n--- Тестування методу power ---" << std::endl;
        std::cout << "Результат " << (std::string)fp2 << " = " << fp2.power() << std::endl;

        std::cout << "\n--- Тестування інкрементів/декрементів ---" << std::endl;
        std::cout << "Початкове значення fp2: " << fp2 << std::endl;

        ++fp2;
        std::cout << "Після префіксного (++fp2): " << fp2 << std::endl;

        fp2++;
        std::cout << "Після постфіксного (fp2++): " << fp2 << std::endl;

        --fp2;
        std::cout << "Після префіксного (--fp2): " << fp2 << std::endl;

        fp2--;
        std::cout << "Після постфіксного (fp2--): " << fp2 << std::endl;

        std::cout << "\n--- Перетворення у рядок ---" << std::endl;
        std::string str = fp2;
        std::cout << "Рядкове представлення: " << str << std::endl;

        std::cout << "\n--- Тестування вводу ---" << std::endl;
        FloatPower fp4;
        std::cin >> fp4;
        std::cout << "Ви ввели: " << fp4 << std::endl;
        std::cout << "Результат " << (std::string)fp4 << " = " << fp4.power() << std::endl;

    }
    catch (const std::exception& e) {
        std::cerr << "Виняток: " << e.what() << std::endl;
    }

    return 0;
}